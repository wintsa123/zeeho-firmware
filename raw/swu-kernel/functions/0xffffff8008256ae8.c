// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008256ae8
// address: 0xffffff8008256ae8
// body: available
// range: 0xffffff8008256ae8-0xffffff8008256bcb inclusive
// range: 0xffffff8008256bd0-0xffffff8008256c0b inclusive
// range: 0xffffff8008256c10-0xffffff8008256cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008256ae8(long param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 local_10;
  int local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  puVar4 = (undefined8 *)sp_el0;
  local_8 = 0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  uVar6 = *(ulong *)(param_1 + 0x1d0);
  if ((uVar6 & 3) == 0) {
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar8 = tpidr_el1;
    plVar1 = (long *)(uVar6 + lVar8);
    do {
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar2 = *(int *)(puVar4 + 2);
    bVar5 = true;
    *(int *)(puVar4 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    lVar8 = *(long *)(param_1 + 0x1c8);
    if (lVar8 == 0) {
LAB_ffffff8008256c04:
      bVar5 = false;
    }
    else {
      plVar1 = (long *)(param_1 + 0x1c8);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        lVar7 = *plVar1;
        if (*plVar1 != lVar8) goto LAB_ffffff8008256bc0;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = lVar8 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      lVar7 = lVar8;
LAB_ffffff8008256bc0:
      if (lVar8 != lVar7) {
        do {
          if (lVar7 == 0) goto LAB_ffffff8008256c04;
          Hint_Prefetch(plVar1,2,0,1);
          do {
            lVar8 = *plVar1;
            if (*plVar1 != lVar7) goto LAB_ffffff8008256bf0;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *plVar1 = lVar7 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          lVar8 = lVar7;
LAB_ffffff8008256bf0:
          bVar5 = lVar8 != lVar7;
          lVar7 = lVar8;
        } while (bVar5);
      }
      bVar5 = true;
    }
  }
  puVar4 = (undefined8 *)sp_el0;
  iVar2 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (bVar5) {
    FUN_ffffff800825acc0(param_1 + -0x578,FUN_ffffff8008258440,&local_10);
    if (local_8 == 0) {
      uVar9 = 0;
      if (*(int *)(param_1 + -0x488) != 0) {
        do {
          lVar8 = *(long *)(*(long *)(param_1 + -0x490) + (long)(int)uVar9 * 8);
          if (((*(int *)(lVar8 + 0xf0) != 0) && (*(long *)(lVar8 + 0xf8) != 0)) &&
             (((uint)*(undefined8 *)(lVar8 + 0xb0) >> 1 & 1) != 0)) {
            FUN_ffffff800825ab30();
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + -0x488));
      }
    }
    else {
      FUN_ffffff8008090158(local_10);
      local_10 = FUN_ffffff80082554a0();
      FUN_ffffff8008092968(param_1 + -0x30,local_10);
    }
    FUN_ffffff800824bf78(param_1 + -0x578);
    return;
  }
  return;
}

