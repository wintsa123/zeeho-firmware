// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008151b68
// address: 0xffffff8008151b68
// body: available
// range: 0xffffff8008151b68-0xffffff8008151c23 inclusive
// range: 0xffffff8008151c28-0xffffff8008151d8b inclusive
// range: 0xffffff8008151d90-0xffffff8008151deb inclusive
// range: 0xffffff8008151df0-0xffffff8008151e43 inclusive
// range: 0xffffff8008151e60-0xffffff8008151e63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008151b68(long *param_1,long param_2,long param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  code *pcVar6;
  ulong *puVar7;
  long *plVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 unaff_x30;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008151e44);
    (*pcVar6)();
  }
  puVar5 = (undefined8 *)sp_el0;
  do {
    puVar1 = (ulong *)(param_3 + param_2 * 8 + -8);
    do {
      puVar7 = puVar1;
      uVar17 = *puVar7;
      param_2 = param_2 + -1;
      puVar1 = puVar7 + -1;
    } while (uVar17 == 0 && param_2 != 0);
    if (uVar17 == 0) {
      return;
    }
    puVar10 = (undefined8 *)((uVar17 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000);
    puVar2 = puVar10;
    if ((puVar10[4] & 1) != 0) {
      puVar2 = (undefined8 *)(puVar10[4] - 1);
    }
    if (param_1 == (long *)0x0) {
      puVar10 = puVar2;
      if ((puVar2[4] & 1) != 0) {
        puVar10 = (undefined8 *)(puVar2[4] - 1);
      }
      if (((uint)*puVar10 >> 9 & 1) != 0) {
        plVar8 = (long *)puVar2[6];
        *(undefined8 *)(uVar17 + (long)(int)plVar8[4]) = 0;
        *puVar7 = 0;
        goto joined_r0xffffff8008151db8;
      }
      if ((((uint)*puVar2 >> 0x10 & 1) == 0) && ((puVar2[4] & 1) == 0)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008151e64);
        (*pcVar6)();
      }
      uVar9 = 0;
      if (((uint)*puVar2 >> 0x10 & 1) != 0) {
        uVar9 = *(undefined4 *)((long)puVar2 + 0x6c);
      }
      param_2 = (long)(int)param_2;
      FUN_ffffff8008107888(puVar2,uVar9);
      *puVar7 = 0;
    }
    else {
      plVar8 = param_1;
      if (((uint)param_1[1] >> 8 & 1) != 0) {
        if ((puVar10[4] & 1) != 0) {
          puVar10 = (undefined8 *)(puVar10[4] - 1);
        }
        plVar8 = (long *)puVar10[6];
      }
      *(undefined8 *)(uVar17 + (long)(int)plVar8[4]) = 0;
      *puVar7 = 0;
joined_r0xffffff8008151db8:
      uVar18 = uVar17;
      if (param_2 != 0) {
        lVar15 = 0;
        iVar11 = 3;
        iVar16 = 1;
        break;
      }
      if (puVar2 == (undefined8 *)0x0) {
        return;
      }
      iVar16 = 1;
      do {
        do {
          *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
          lVar15 = tpidr_el1;
          uVar12 = *(ulong *)(*plVar8 + 8 + lVar15);
          iVar11 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar11 + -1;
          if ((iVar11 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
            FUN_ffffff8008680010();
          }
          lVar15 = tpidr_el1;
          lVar13 = *plVar8;
        } while (uVar12 != *(ulong *)(lVar13 + lVar15 + 8));
        if (puVar2 != *(undefined8 **)(lVar13 + lVar15 + 0x10)) {
          FUN_ffffff8008151500(plVar8,puVar2,uVar18,uVar17,iVar16,unaff_x30);
          break;
        }
        *(undefined8 *)(uVar17 + (long)(int)plVar8[4]) = *(undefined8 *)(lVar13 + lVar15);
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        uVar14 = *(ulong *)(lVar13 + lVar15);
        lVar15 = tpidr_el1;
        puVar1 = (ulong *)(*plVar8 + lVar15);
        Hint_Prefetch(puVar1,2,0,1);
        do {
          puVar10 = (undefined8 *)(*puVar1 ^ uVar14 | puVar1[1] ^ uVar12);
          if (puVar10 != (undefined8 *)0x0) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = uVar18;
            puVar1[1] = uVar12 + 4;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar11 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar11 + -1;
        if ((iVar11 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
joined_r0xffffff8008151c8c:
      } while (puVar10 != (undefined8 *)0x0);
    }
    if (param_2 == 0) {
      return;
    }
  } while( true );
  do {
    lVar13 = param_2 + -1;
    uVar12 = *(ulong *)(param_3 + lVar13 * 8);
    if (uVar12 != 0) {
      puVar10 = (undefined8 *)((uVar12 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000);
      uVar14 = puVar10[4];
      if ((uVar14 & 1) != 0) {
        puVar10 = (undefined8 *)(uVar14 - 1);
      }
      if (puVar2 == puVar10) {
        iVar16 = iVar16 + 1;
        *(ulong *)(uVar12 + (long)(int)plVar8[4]) = uVar18;
        *(undefined8 *)(param_3 + lVar13 * 8) = 0;
        uVar18 = uVar12;
      }
      else {
        iVar11 = iVar11 + -1;
        if (iVar11 == 0) break;
        if (lVar15 == 0) {
          lVar15 = param_2;
        }
      }
    }
    param_2 = lVar13;
  } while (lVar13 != 0);
  param_2 = (long)(int)lVar15;
  puVar10 = puVar2;
  goto joined_r0xffffff8008151c8c;
}

