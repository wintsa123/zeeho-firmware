// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008148cd8
// address: 0xffffff8008148cd8
// body: available
// range: 0xffffff8008148cd8-0xffffff8008148eab inclusive
// range: 0xffffff8008148eb0-0xffffff8008149163 inclusive
// range: 0xffffff8008149168-0xffffff8008149183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008148cd8(long *param_1,undefined1 param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_10 = (ulong)*(uint *)(param_1 + 0x12);
  *param_1 = *param_1 + 0x800;
  local_8 = local_10;
  if (param_1[0xe] == 0) {
    iVar8 = *(int *)((long)param_1 + 0x94);
    *(int *)((long)param_1 + 0x94) = iVar8 + -1;
    lVar9 = 0;
    if (iVar8 == 0) {
      if ((uint)((int)param_1[0x11] - *(int *)((long)param_1 + 0x8c)) < 0x100) {
        *(undefined4 *)((long)param_1 + 0x94) = 0xff;
      }
      else {
        lVar9 = (long)param_1 + 0xe4;
        FUN_ffffff8008683fb8(lVar9);
        local_8 = (ulong)*(uint *)(param_1 + 0x10);
        uVar11 = local_8 + 0xff;
        if (uVar11 <= *(uint *)((long)param_1 + 0x84)) {
          local_10 = local_8;
          do {
            if (*(char *)(param_1[0xd] + local_10) == '\0') {
              if (uVar11 == local_10) {
                FUN_ffffff8008683b40(lVar9);
                lVar9 = param_1[0xe];
                local_10 = local_10 - 0xff;
                *(int *)(param_1 + 0x12) = (int)local_10;
                *(undefined4 *)((long)param_1 + 0x94) = 0xff;
                goto LAB_ffffff8008148d38;
              }
            }
            else {
              uVar11 = local_10 + 0x100;
            }
            local_10 = local_10 + 1;
          } while (uVar11 <= *(uint *)((long)param_1 + 0x84));
        }
        local_10 = local_8;
        FUN_ffffff8008683b40(lVar9);
        lVar9 = param_1[0xe];
        *(undefined4 *)((long)param_1 + 0x94) = 0xff;
      }
    }
  }
  else {
    FUN_ffffff8008148088(param_1,&local_10,&local_8);
    lVar9 = param_1[0xe];
  }
LAB_ffffff8008148d38:
  do {
    if (((lVar9 != 0) && ((*(byte *)((long)param_1 + 0x7b) >> 1 & 1) == 0)) &&
       (((ulong)*(uint *)(param_1 + 0xf) & 0xffffff) != local_10 >> 8)) {
      bVar4 = *(byte *)(lVar9 + (local_10 >> 8) * 4 + 3);
      while ((bVar4 & 1) != 0) {
        lVar9 = tpidr_el1;
        lVar10 = param_1[0x13];
        *(undefined1 *)(lVar10 + lVar9 + 3) = 2;
        *(uint *)(lVar10 + lVar9) = *(uint *)(lVar10 + lVar9) & 0xff000000;
        FUN_ffffff8008148088(param_1,&local_10,&local_8);
        if (((*(byte *)((long)param_1 + 0x7b) >> 1 & 1) != 0) ||
           (local_10 >> 8 == ((ulong)*(uint *)(param_1 + 0xf) & 0xffffff))) break;
        bVar4 = *(byte *)(param_1[0xe] + (local_10 >> 8) * 4 + 3);
      }
    }
    lVar9 = *param_1;
    if ((((uint)lVar9 >> 1 & 1) == 0) || (uVar3 = *(uint *)((long)param_1 + 0x84), uVar3 == 0))
    goto LAB_ffffff8008148e88;
    if (uVar3 < local_10) {
      local_10 = (ulong)*(uint *)(param_1 + 0x10);
      local_8 = local_10;
    }
    puVar12 = (undefined1 *)(param_1[0xd] + local_10);
    cVar5 = *(char *)(param_1[0xd] + local_10);
    if ((_DAT_ffffff8008ab2d90 <= _DAT_ffffff8008ab2d88 * 2) || (cVar5 != '@')) {
      if (cVar5 == '\0') {
        if (local_10 == *(uint *)(param_1 + 0x10)) {
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) + 1;
        }
        if (uVar3 == local_10) {
          *(uint *)((long)param_1 + 0x84) = uVar3 - 1;
        }
        iVar8 = *(int *)((long)param_1 + 0x8c) + 1;
        *(int *)((long)param_1 + 0x8c) = iVar8;
        if (iVar8 == (int)param_1[0x11]) {
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((long)param_1 + 100);
          *(undefined4 *)((long)param_1 + 0x84) = 0;
          FUN_ffffff8008683b40(0xffffff8008ab2da0);
          FUN_ffffff8008275958(param_1 + 7,&PTR_DAT_ffffff80089e63c0);
          FUN_ffffff8008683fb8(0xffffff8008ab2da0);
          puVar12 = (undefined1 *)(param_1[0xd] + local_10);
        }
        *puVar12 = param_2;
        FUN_ffffff8008147df8(param_1,param_1[0xe],local_10);
        *param_1 = *param_1 + -0x800;
        *(int *)(param_1 + 0x12) = (int)local_10 + 1;
        return local_10;
      }
LAB_ffffff8008148dc0:
      lVar9 = (long)param_1 + 0xe4;
      FUN_ffffff8008683fb8(lVar9);
      while (local_10 = local_10 + 1, local_10 <= *(uint *)((long)param_1 + 0x84)) {
        if ((*(char *)(param_1[0xd] + local_10) == '\0') ||
           (_DAT_ffffff8008ab2d88 * 2 < _DAT_ffffff8008ab2d90 &&
            *(char *)(param_1[0xd] + local_10) == '@')) goto LAB_ffffff8008148f10;
      }
      local_10 = (ulong)*(uint *)(param_1 + 0x10);
      if (local_8 <= local_10) goto LAB_ffffff8008148e7c;
      cVar5 = *(char *)(param_1[0xd] + local_10);
      if ((cVar5 != '\0') && (_DAT_ffffff8008ab2d90 <= _DAT_ffffff8008ab2d88 * 2 || cVar5 != '@'))
      break;
      goto LAB_ffffff8008148f10;
    }
    lVar9 = (long)param_1 + 0xe4;
    FUN_ffffff8008683fb8(lVar9);
    lVar10 = FUN_ffffff80080ffc18
                       (&DAT_ffffff80089e51c0 + ((long)(char)param_1[0xc] & 0x7fU) * 0x98,
                        local_10 & 0x1ffffffffffffff,0,0);
    if (lVar10 == 0) {
      FUN_ffffff8008683b40(lVar9);
      goto LAB_ffffff8008148dc0;
    }
    lVar2 = lVar10;
    if ((*(ulong *)(lVar10 + 0x20) & 1) != 0) {
      lVar2 = *(ulong *)(lVar10 + 0x20) - 1;
    }
    iVar8 = FUN_ffffff800826f530(0,lVar2);
    if (iVar8 == 0) {
      iVar8 = FUN_ffffff8008148c60(lVar10);
      FUN_ffffff80080fe170(lVar10);
    }
    else {
      iVar8 = 0;
    }
    if ((*(ulong *)(lVar10 + 0x20) & 1) != 0) {
      lVar10 = *(ulong *)(lVar10 + 0x20) - 1;
    }
    piVar1 = (int *)(lVar10 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar6 = *piVar1;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff8008110880(lVar10);
      FUN_ffffff8008683b40(lVar9);
    }
    else {
      FUN_ffffff8008683b40(lVar9);
    }
    if (iVar8 == 0) goto LAB_ffffff8008148dc0;
    lVar9 = param_1[0xe];
  } while( true );
  while ((cVar5 = *(char *)(param_1[0xd] + local_10), cVar5 != '\0' &&
         (_DAT_ffffff8008ab2d90 <= _DAT_ffffff8008ab2d88 * 2 || cVar5 != '@'))) {
    local_10 = local_10 + 1;
    if (local_8 <= local_10) goto LAB_ffffff8008148e7c;
  }
LAB_ffffff8008148f10:
  FUN_ffffff8008683b40(lVar9);
  lVar9 = param_1[0xe];
  goto LAB_ffffff8008148d38;
LAB_ffffff8008148e7c:
  FUN_ffffff8008683b40(lVar9);
  lVar9 = *param_1;
LAB_ffffff8008148e88:
  *param_1 = lVar9 + -0x800;
  return 0;
}

