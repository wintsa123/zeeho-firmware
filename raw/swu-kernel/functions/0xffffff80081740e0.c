// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081740e0
// address: 0xffffff80081740e0
// body: available
// range: 0xffffff80081740e0-0xffffff8008174323 inclusive
// range: 0xffffff8008174328-0xffffff800817434b inclusive
// range: 0xffffff8008174350-0xffffff800817437b inclusive
// range: 0xffffff8008174380-0xffffff800817438b inclusive
// range: 0xffffff8008174390-0xffffff80081743eb inclusive
// range: 0xffffff80081743f0-0xffffff800817444f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081740e0(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  
  FUN_ffffff8008014090();
LAB_ffffff8008174120:
  puVar7 = (undefined8 *)*param_1;
  do {
    if (param_1 == puVar7) {
      return;
    }
    plVar9 = (long *)param_1[1];
    plVar10 = plVar9 + -5;
    plVar11 = plVar9 + -0x10;
    FUN_ffffff8008683b40(plVar10);
    plVar8 = (long *)plVar9[-0xd];
    if ((plVar11 == plVar8) || (*(int *)((long)plVar9 + -0x24) < 0)) {
      uVar2 = *(uint *)(plVar9 + -0x10);
      plVar8 = (long *)0x0;
    }
    else {
      iVar6 = FUN_ffffff8008684498(plVar8 + 0xb);
      if (iVar6 == 0) {
        FUN_ffffff8008086b80();
        FUN_ffffff8008683fb8(plVar10);
        while( true ) {
          plVar13 = (long *)plVar9[-0xd];
          plVar12 = plVar13 + 0xb;
          FUN_ffffff8008683b40(plVar12);
          plVar8 = (long *)plVar9[-0xd];
          if (plVar13 == plVar8) break;
          FUN_ffffff8008683fb8(plVar12);
        }
        if (plVar11 == plVar8) {
          plVar8 = (long *)0x0;
          FUN_ffffff8008086d88();
        }
        else {
          FUN_ffffff8008683b40(plVar10);
          if (*(int *)((long)plVar9 + -0x24) < 0) {
            plVar8 = (long *)0x0;
            FUN_ffffff8008683fb8(plVar12);
            FUN_ffffff8008086d88();
          }
          else {
            FUN_ffffff8008086d88();
          }
        }
      }
      uVar2 = *(uint *)(plVar9 + -0x10);
    }
    if ((((uVar2 ^ 0xffffffff) & 0x80400) != 0) && (DAT_ffffff8008a8b615 == '\0')) {
      DAT_ffffff8008a8b615 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800817437c);
      (*pcVar5)();
    }
    lVar1 = *plVar9;
    plVar12 = (long *)plVar9[1];
    puVar7 = (undefined8 *)sp_el0;
    *(long **)(lVar1 + 8) = plVar12;
    *plVar12 = lVar1;
    *plVar9 = (long)plVar9;
    plVar9[1] = (long)plVar9;
    *(uint *)(plVar9 + -0x10) = *(uint *)(plVar9 + -0x10) & 0xfff7fbff;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar12 = (long *)(&DAT_ffffff8008981220 + lVar1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *plVar12 = *plVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar6 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (*(int *)((long)plVar9 + -0x24) < 1) {
      uVar2 = *(uint *)(plVar9 + -0x10);
      if ((uVar2 >> 0xf & 1) != 0) {
        FUN_ffffff8008683fb8(plVar10);
        if (plVar8 != (long *)0x0) {
          FUN_ffffff8008683fb8(plVar8 + 0xb);
        }
        if ((uVar2 & 0x800000) != 0) {
          FUN_ffffff8008173a50(plVar11);
        }
        goto LAB_ffffff8008174120;
      }
      if ((plVar9[-10] == 0) || (iVar6 = FUN_ffffff8008684498(plVar9[-10] + 0x80), iVar6 != 0)) {
        FUN_ffffff8008173b08(plVar11);
        if (plVar8 != (long *)0x0) break;
        goto LAB_ffffff8008174120;
      }
      FUN_ffffff8008172c50(plVar11,param_1);
    }
    FUN_ffffff8008683fb8(plVar10);
    if (plVar8 == (long *)0x0) goto LAB_ffffff8008174120;
    FUN_ffffff8008683fb8(plVar8 + 0xb);
    puVar7 = (undefined8 *)*param_1;
  } while( true );
LAB_ffffff8008174208:
  plVar9 = plVar8 + 0xb;
  iVar6 = FUN_ffffff800827d438(plVar9);
  if (iVar6 == 0) {
    plVar10 = (long *)plVar8[3];
    iVar6 = *(int *)((long)plVar8 + 0x5c);
    if (plVar10 != plVar8) {
      if (-1 < iVar6) {
        iVar6 = FUN_ffffff8008684498(plVar10 + 0xb);
        if (iVar6 == 0) {
          FUN_ffffff8008086b80();
          FUN_ffffff8008683fb8(plVar9);
          while( true ) {
            plVar12 = (long *)plVar8[3];
            plVar11 = plVar12 + 0xb;
            FUN_ffffff8008683b40(plVar11);
            plVar10 = (long *)plVar8[3];
            if (plVar12 == plVar10) break;
            FUN_ffffff8008683fb8(plVar11);
          }
          if (plVar8 == plVar10) {
            plVar10 = (long *)0x0;
            FUN_ffffff8008086d88();
          }
          else {
            FUN_ffffff8008683b40(plVar9);
            if (*(int *)((long)plVar8 + 0x5c) < 0) {
              plVar10 = (long *)0x0;
              FUN_ffffff8008683fb8(plVar11);
              FUN_ffffff8008086d88();
            }
            else {
              FUN_ffffff8008086d88();
            }
          }
        }
        iVar6 = *(int *)((long)plVar8 + 0x5c);
        goto LAB_ffffff800817423c;
      }
      plVar10 = (long *)0x0;
LAB_ffffff800817432c:
      *(int *)((long)plVar8 + 0x5c) = iVar6 + -1;
      FUN_ffffff8008683fb8(plVar9);
      if (plVar10 != (long *)0x0) {
        FUN_ffffff8008683fb8(plVar10 + 0xb);
      }
      goto LAB_ffffff8008174120;
    }
    plVar10 = (long *)0x0;
LAB_ffffff800817423c:
    if (iVar6 != 1) goto LAB_ffffff800817432c;
    iVar6 = FUN_ffffff8008684498(plVar8[6] + 0x80);
    if (iVar6 == 0) {
      FUN_ffffff8008683fb8(plVar9);
      if (plVar10 != (long *)0x0) {
        FUN_ffffff8008683fb8(plVar10 + 0xb);
      }
      Yield();
    }
    else {
      FUN_ffffff8008173b08(plVar8);
      if (plVar10 == (long *)0x0) goto LAB_ffffff8008174120;
      plVar8 = plVar10;
    }
    goto LAB_ffffff8008174208;
  }
  goto LAB_ffffff8008174120;
}

