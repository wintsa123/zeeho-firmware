// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e1978
// address: 0xffffff80085e1978
// body: available
// range: 0xffffff80085e1978-0xffffff80085e1c13 inclusive
// range: 0xffffff80085e1c18-0xffffff80085e1d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e1978(long *param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  int *piVar9;
  code *pcVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  
  FUN_ffffff8008014090();
  if (((*(byte *)(param_1 + 0x11) & 7) != 5) &&
     (lVar12 = *(long *)(param_3 + 0x20), *(long *)(param_2 + 0x498) == *(long *)(lVar12 + 0x30))) {
    param_1[4] = param_2;
    uVar1 = *(uint *)(param_1 + 0xf);
    lVar13 = param_1[0x19];
    uVar14 = uVar1;
    if (*(long *)(param_2 + 0x228) != 0) {
      if (*(short *)(lVar12 + 0x14a) == 2) {
        if ((*(byte *)(param_1 + 0x11) & 7) == 4) {
          FUN_ffffff80084cc610
                    (param_1,((int)param_1[0x18] + (uint)*(ushort *)((long)param_1 + 0xb4)) -
                             (int)lVar13);
          uVar14 = *(uint *)(param_1 + 0xf);
        }
      }
      else {
        FUN_ffffff80084d0e60
                  (param_1,(int)lVar13 -
                           ((int)param_1[0x18] + (uint)*(ushort *)((long)param_1 + 0xb6)));
        uVar14 = *(uint *)(param_1 + 0xf);
      }
    }
    uVar5 = FUN_ffffff80085e17c0(param_1,lVar12,uVar14);
    if (uVar5 != 0) {
      if (*(int *)(lVar12 + 0xec) <= *(int *)(lVar12 + 0xc0)) {
LAB_ffffff80085e1c80:
        FUN_ffffff8008683b40(lVar12 + 0xbc);
        piVar9 = (int *)(lVar12 + 0xe8);
        *(int *)(lVar12 + 0x2b4) = *(int *)(lVar12 + 0x2b4) + 1;
        Hint_Prefetch(piVar9,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = *piVar9 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        FUN_ffffff8008683fb8(lVar12 + 0xbc);
        if ((lVar13 != param_1[0x19]) && (*(int *)((long)param_1 + 0xd4) != 1)) {
          *(uint *)(param_1 + 0xf) = uVar1;
          param_1[0x19] = lVar13;
        }
        FUN_ffffff80084c9b70(param_1);
        return 0;
      }
      plVar7 = param_1;
      if (*(int *)((long)param_1 + 0xd4) != 1) {
        plVar7 = (long *)FUN_ffffff80084ca6c8(param_1,0x2080020);
        if (plVar7 == (long *)0x0) goto LAB_ffffff80085e1c80;
        if (lVar13 != param_1[0x19]) {
          *(uint *)(param_1 + 0xf) = uVar1;
          param_1[0x19] = lVar13;
        }
        FUN_ffffff80084c9e90(param_1);
      }
      *(undefined2 *)(plVar7 + 6) = *(undefined2 *)(param_2 + 0x244);
      *(byte *)((long)plVar7 + 0x32) = *(byte *)(plVar7 + 0x11) & 7;
      if ((*(byte *)(lVar12 + 0x484) >> 1 & 1) == 0) {
        *(undefined4 *)((long)plVar7 + 0x2c) = *(undefined4 *)(param_2 + 0x128);
      }
      else {
        *(undefined4 *)((long)plVar7 + 0x2c) = *(undefined4 *)(param_4 + 0x128);
      }
      if ((*(long *)(plVar7[4] + 0x228) == 0) ||
         (pcVar10 = *(code **)(*(long *)(plVar7[4] + 0x228) + 8), pcVar10 == (code *)0x0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*pcVar10)(plVar7,(long)plVar7 + 0x34);
      }
      *(undefined1 *)((long)plVar7 + 0x33) = uVar4;
      if (uVar14 < uVar5) {
        uVar5 = uVar14;
      }
      *(uint *)(plVar7 + 5) = *(uint *)(plVar7 + 0xf);
      if (uVar5 < *(uint *)(plVar7 + 0xf)) {
        if (*(int *)((long)plVar7 + 0x7c) == 0) {
          *(uint *)(plVar7 + 0xf) = uVar5;
          *(uint *)(plVar7 + 0x17) = uVar5 + ((int)plVar7[0x19] - (int)plVar7[0x18]);
        }
        else {
          iVar6 = FUN_ffffff80084ccdf0(plVar7);
          param_1 = plVar7;
          if (iVar6 != 0) goto LAB_ffffff80085e1c80;
        }
      }
      if ((code *)plVar7[0xc] == (code *)0x0) {
        if (plVar7[3] != 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e1d14);
          (*pcVar10)();
        }
      }
      else {
        (*(code *)plVar7[0xc])(plVar7);
      }
      piVar9 = (int *)(lVar12 + 0xc0);
      lVar13 = plVar7[0x1a];
      plVar7[3] = lVar12;
      plVar7[0xc] = (long)FUN_ffffff80084c4300;
      Hint_Prefetch(piVar9,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = *piVar9 + (int)lVar13;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (*(long *)(*(long *)(lVar12 + 0x28) + 0xd0) != 0) {
        *(int *)(lVar12 + 0xd8) = *(int *)(lVar12 + 0xd8) - (int)plVar7[0x1a];
      }
      uVar8 = plVar7[0xb];
      plVar7[4] = 0;
      if (uVar8 != 0) {
        if ((uVar8 & 1) == 0) {
          FUN_ffffff80084ec600(uVar8 & 0xfffffffffffffffe);
        }
        plVar7[0xb] = 0;
      }
      piVar9 = (int *)plVar7[0xe];
      if (piVar9 != (int *)0x0) {
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar6 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar6 + -1 == 0) {
          FUN_ffffff8008515508();
        }
      }
      plVar7[0xe] = 0;
      FUN_ffffff8008683b40(lVar12 + 0xbc);
      *(int *)(lVar12 + 0x2b0) = *(int *)(lVar12 + 0x2b0) + 1;
      *(undefined4 *)((long)plVar7 + 0x54) = *(undefined4 *)(lVar12 + 0xe8);
      puVar11 = *(undefined8 **)(lVar12 + 0xb0);
      *plVar7 = lVar12 + 0xa8;
      plVar7[1] = (long)puVar11;
      *puVar11 = plVar7;
      *(long **)(lVar12 + 0xb0) = plVar7;
      *(int *)(lVar12 + 0xb8) = *(int *)(lVar12 + 0xb8) + 1;
      FUN_ffffff8008683fb8(lVar12 + 0xbc);
      (**(code **)(lVar12 + 0x268))(lVar12);
      return 0;
    }
    if ((lVar13 != param_1[0x19]) && (*(int *)((long)param_1 + 0xd4) != 1)) {
      *(uint *)(param_1 + 0xf) = uVar1;
      param_1[0x19] = lVar13;
    }
  }
  FUN_ffffff80084c9e90(param_1);
  return 0;
}

