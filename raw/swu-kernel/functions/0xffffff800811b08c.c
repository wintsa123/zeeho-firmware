// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800811b08c
// address: 0xffffff800811b08c
// body: available
// range: 0xffffff800811b08c-0xffffff800811b11b inclusive
// range: 0xffffff800811b120-0xffffff800811b28f inclusive
// range: 0xffffff800811b298-0xffffff800811b363 inclusive
// range: 0xffffff800811b368-0xffffff800811b377 inclusive
// range: 0xffffff800811b380-0xffffff800811b3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800811b08c(ulong *param_1,long param_2)

{
  undefined *puVar1;
  int *piVar2;
  ulong *puVar3;
  int iVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  puVar3 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar3 = (ulong *)(param_1[4] - 1);
  }
  if ((*puVar3 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b36c);
    (*pcVar8)();
  }
  lVar13 = *(long *)param_1[1];
  if ((((uint)*(undefined8 *)(lVar13 + -0x50) >> 0xd & 1) == 0) && (_DAT_ffffff8008ab2d90 != 0)) {
    if ((*(byte *)(param_2 + 0x24) >> 3 & 1) == 0) {
      if (DAT_ffffff8008a8b5f3 == '\0') {
        DAT_ffffff8008a8b5f3 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b290);
        (*pcVar8)();
      }
    }
    else {
      puVar3 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar3 = (ulong *)(param_1[4] - 1);
      }
      if (((uint)*puVar3 >> 3 & 1) == 0) {
        if (*(long *)(lVar13 + 0x220) != 0) {
          lVar11 = lVar13 + 0x80;
          uVar14 = param_1[2];
          FUN_ffffff8008683b40(lVar11);
          plVar12 = *(long **)(lVar13 + 0x220);
          if ((((plVar12 != (long *)0x0) && (*plVar12 == 0)) && ((ulong)plVar12[1] <= uVar14)) &&
             (uVar14 < (ulong)plVar12[2])) {
            plVar12[4] = plVar12[4] + 1;
            FUN_ffffff8008683fb8(lVar11);
            goto LAB_ffffff800811b0ec;
          }
          FUN_ffffff8008683fb8(lVar11);
        }
        lVar11 = sp_el0;
        *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
        *(int *)(lVar11 + 0x7e8) = *(int *)(lVar11 + 0x7e8) + 1;
        FUN_ffffff800826f570(((ulong)param_1 & 0xffffffff) << 6 | 0xffffffc000000000);
        iVar10 = *(int *)(lVar11 + 0x7e8) + -1;
        *(int *)(lVar11 + 0x7e8) = iVar10;
        if (iVar10 < 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b378);
          (*pcVar8)();
        }
        puVar6 = (undefined8 *)sp_el0;
        iVar10 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar10 + -1;
        if ((iVar10 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff800801a8c8(param_1);
        DataMemoryBarrier(2,2);
        FUN_ffffff800826f480(3,param_1);
      }
      else {
        DataMemoryBarrier(2,1);
      }
      lVar11 = FUN_ffffff8008149188();
      if (lVar11 != 0) {
        FUN_ffffff8008681820(&DAT_ffffff80089e00a8);
        puVar7 = PTR_DAT_ffffff80089e00d8;
        puVar1 = (undefined *)(lVar13 + -0x28);
        if (puVar1 == *(undefined **)(lVar13 + -0x28)) {
          PTR_DAT_ffffff80089e00d8 = puVar1;
          *(undefined ***)(lVar13 + -0x28) = &PTR_DAT_ffffff80089e00d0;
          *(undefined **)(lVar13 + -0x20) = puVar7;
          *(undefined **)puVar7 = puVar1;
        }
        iVar10 = FUN_ffffff8008146858(param_1,lVar11,0x2080020);
        if (iVar10 == 0) {
          FUN_ffffff8008683ba8(lVar13 + -0x58);
          FUN_ffffff8008119098(lVar13);
          *(long *)(lVar13 + -0x40) = *(long *)(lVar13 + -0x40) + 1;
          FUN_ffffff8008684060(lVar13 + -0x58);
          FUN_ffffff800814b160(lVar11);
          uVar14 = param_1[1];
          FUN_ffffff8008683ba8(uVar14 + 0x18);
          iVar10 = FUN_ffffff800811b008(uVar14,param_1[2],param_1,lVar11 << 2 | 2);
          param_1[1] = 0;
          *(long *)(uVar14 + 0x50) = *(long *)(uVar14 + 0x50) + -1;
          FUN_ffffff8008122180(param_1,0xe);
          FUN_ffffff8008122180(param_1,0x12);
          FUN_ffffff8008684060(uVar14 + 0x18);
          puVar3 = param_1;
          if ((param_1[4] & 1) != 0) {
            puVar3 = (ulong *)(param_1[4] - 1);
          }
          piVar2 = (int *)((long)puVar3 + 0x1c);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar4 = *piVar2;
            cVar9 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar4 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar4 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          if (iVar10 != 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b3e4);
            (*pcVar8)();
          }
          FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
          cVar9 = FUN_ffffff800811ee38(param_1);
          if (cVar9 != '\0') {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b3e8);
            (*pcVar8)();
          }
          FUN_ffffff80081463c8(param_1,param_2);
          return 0;
        }
        FUN_ffffff8008681908(&DAT_ffffff80089e00a8);
        FUN_ffffff8008148970(lVar11);
      }
    }
  }
LAB_ffffff800811b0ec:
  FUN_ffffff800810b730(param_1);
  if ((*(byte *)(param_2 + 0x24) >> 3 & 1) == 0) {
    FUN_ffffff80080fe170(param_1);
    return 0;
  }
  return 0x80000;
}

