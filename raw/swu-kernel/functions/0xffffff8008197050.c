// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008197050
// address: 0xffffff8008197050
// body: available
// range: 0xffffff8008197050-0xffffff80081970bb inclusive
// range: 0xffffff80081970c0-0xffffff80081971cb inclusive
// range: 0xffffff80081971d0-0xffffff800819729b inclusive
// range: 0xffffff80081972a0-0xffffff8008197317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008197050(long param_1,ulong param_2,uint param_3,uint param_4)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  short sVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar17 = (ulong)param_3;
  FUN_ffffff8008014090();
  lVar9 = FUN_ffffff8008196e88(param_1,param_2,uVar17);
  if (lVar9 == 0) {
    lVar10 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
    if (lVar10 == 0) {
      uVar7 = 0x1ff;
    }
    else {
      uVar14 = (uint)*(ushort *)(lVar10 + 0x608);
      uVar7 = uVar14 - 1;
      if (uVar14 == 0) {
        uVar7 = 0x1ff;
      }
    }
    if (((param_3 & uVar7) == 0) && (param_3 - 0x200 < 0xe01)) {
      do {
        lVar9 = FUN_ffffff8008196e88(param_1,param_2,param_3);
        if (lVar9 != 0) {
          return lVar9;
        }
        uVar16 = 0xffffffff;
        do {
          uVar7 = (int)uVar16 + 1;
          uVar16 = (ulong)uVar7;
        } while (param_3 << (ulong)(uVar7 & 0x1f) < 0x1000);
        lVar9 = *(long *)(param_1 + 8);
        uVar18 = param_2 >> (uVar16 & 0x3f);
        puVar11 = (ulong *)FUN_ffffff80080ffc18
                                     (*(long *)(lVar9 + 0x30),uVar18,7,
                                      *(uint *)(*(long *)(lVar9 + 0x30) + 0x7c) & 0xffffff7f | 0x800
                                      | param_4);
        if (puVar11 == (ulong *)0x0) goto LAB_ffffff8008197294;
        puVar2 = puVar11;
        if ((puVar11[4] & 1) != 0) {
          puVar2 = (ulong *)(puVar11[4] - 1);
        }
        if ((*puVar2 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081972c4);
          (*pcVar6)();
        }
        if (((uint)*puVar11 >> 0xd & 1) == 0) {
LAB_ffffff80081971a0:
          uVar12 = FUN_ffffff80081960e8(puVar11,uVar17,0);
          if (uVar12 != 0) {
            FUN_ffffff8008683b40(*(long *)(lVar9 + 0x30) + 0x78);
            for (uVar15 = uVar12; *(ulong *)(uVar15 + 8) != 0; uVar15 = *(ulong *)(uVar15 + 8)) {
            }
            *(ulong *)(uVar15 + 8) = uVar12;
            puVar2 = puVar11;
            if ((puVar11[4] & 1) != 0) {
              puVar2 = (ulong *)(puVar11[4] - 1);
            }
            piVar1 = (int *)((long)puVar2 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            FUN_ffffff800826f480(0xd,puVar11);
            puVar11[6] = uVar12;
            uVar16 = FUN_ffffff8008195960(puVar11,param_1,uVar18 << (uVar16 & 0x3f),param_3);
            FUN_ffffff8008683fb8(*(long *)(lVar9 + 0x30) + 0x78);
            goto LAB_ffffff800819723c;
          }
LAB_ffffff80081972a0:
          iVar8 = 0;
        }
        else {
          if (((uint)*puVar11 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081972c8);
            (*pcVar6)();
          }
          if (*(ulong *)(puVar11[6] + 0x20) != uVar17) {
            iVar8 = FUN_ffffff8008195e70();
            if (iVar8 != 0) goto LAB_ffffff80081971a0;
            goto LAB_ffffff80081972a0;
          }
          uVar16 = FUN_ffffff8008195960(puVar11,param_1,uVar18 << (uVar16 & 0x3f),param_3);
LAB_ffffff800819723c:
          iVar8 = -6;
          if (param_2 < uVar16) {
            iVar8 = 1;
          }
        }
        FUN_ffffff80080fe170(puVar11);
        if ((puVar11[4] & 1) != 0) {
          puVar11 = (ulong *)(puVar11[4] - 1);
        }
        piVar1 = (int *)((long)puVar11 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff8008110880(puVar11);
        }
        if (iVar8 < 0) {
          return 0;
        }
        if (iVar8 == 0) {
LAB_ffffff8008197294:
          FUN_ffffff8008195630();
        }
      } while( true );
    }
    FUN_ffffff80080fcfec(&DAT_ffffff8008799178,param_3);
    lVar10 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
    if (lVar10 == 0) {
      sVar13 = 0x200;
    }
    else {
      sVar13 = *(short *)(lVar10 + 0x608);
      if (sVar13 == 0) {
        sVar13 = 0x200;
      }
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087991a8,sVar13);
    FUN_ffffff8008271810();
  }
  return lVar9;
}

