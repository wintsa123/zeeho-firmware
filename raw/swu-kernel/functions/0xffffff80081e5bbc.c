// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081e5bbc
// address: 0xffffff80081e5bbc
// body: available
// range: 0xffffff80081e5bbc-0xffffff80081e5d2b inclusive
// range: 0xffffff80081e5d30-0xffffff80081e5d43 inclusive
// range: 0xffffff80081e5d48-0xffffff80081e5e2b inclusive
// range: 0xffffff80081e5e30-0xffffff80081e5f63 inclusive
// range: 0xffffff80081e5f68-0xffffff80081e5f93 inclusive
// range: 0xffffff80081e5f98-0xffffff80081e5fa3 inclusive
// range: 0xffffff80081e5fa8-0xffffff80081e5fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_ffffff80081e5bbc
          (long param_1,long *param_2,long param_3,int param_4,int param_5,int param_6,long *param_7
          )

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long local_8;
  
  FUN_ffffff8008014090();
  param_2[4] = 0x1000;
  *(undefined4 *)(param_7 + 3) = 1;
  uVar9 = *(ulong *)*param_7;
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else {
    lVar8 = sp_el0;
    *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
    *(int *)(lVar8 + 0x7e8) = *(int *)(lVar8 + 0x7e8) + 1;
    uVar9 = (uVar9 & 0xffffffff) << 6 | 0xffffffc000000000;
  }
  param_7[1] = uVar9;
  lVar8 = 0;
  param_2[3] = uVar9;
  iVar10 = 0;
  bVar3 = false;
  param_2[1] = 0;
  local_8 = 0;
  do {
    if (iVar10 < param_4 && lVar8 == 0) {
      iVar7 = *(int *)(param_1 + 8) - param_5;
      if (param_6 < iVar7) {
        iVar7 = param_6;
      }
      param_6 = param_6 - iVar7;
      *param_2 = *(long *)(*(long *)(param_3 + (long)iVar10 * 8) + 0x28) + (long)param_5;
      param_2[1] = (long)iVar7;
      param_5 = 0;
    }
    if (param_2[4] == 0) {
      if ((param_7[1] != 0) && ((ulong)param_7[1] < 0xfffffffffffff001)) {
        lVar8 = sp_el0;
        iVar7 = *(int *)(lVar8 + 0x7e8) + -1;
        *(int *)(lVar8 + 0x7e8) = iVar7;
        if (iVar7 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e5f64);
          (*pcVar6)();
        }
        puVar5 = (undefined8 *)sp_el0;
        iVar7 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      iVar7 = (int)param_7[3];
      if (iVar7 != (int)param_7[2]) {
        uVar9 = *(ulong *)(*param_7 + (long)iVar7 * 8);
        if (uVar9 == 0) {
          param_7[1] = 0;
          *(int *)(param_7 + 3) = iVar7 + 1;
          uVar9 = 0;
          param_2[3] = 0;
          param_2[4] = 0x1000;
        }
        else {
          lVar8 = sp_el0;
          *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
          *(int *)(lVar8 + 0x7e8) = *(int *)(lVar8 + 0x7e8) + 1;
          uVar9 = (uVar9 & 0xffffffff) << 6 | 0xffffffc000000000;
          param_7[1] = uVar9;
          *(int *)(param_7 + 3) = (int)param_7[3] + 1;
          param_2[3] = uVar9;
          if (uVar9 < 0xfffffffffffff001) {
            param_2[4] = 0x1000;
          }
        }
        goto joined_r0xffffff80081e5df8;
      }
      param_7[1] = -0x3d;
      param_2[3] = -0x3d;
    }
    else {
      uVar9 = param_2[3];
joined_r0xffffff80081e5df8:
      if (uVar9 == 0) {
        if ((local_8 == 0) &&
           (local_8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x2080020,0x1000), local_8 == 0))
        goto LAB_ffffff80081e5f04;
        param_2[3] = local_8;
      }
    }
    if ((!bVar3) && (iVar7 = FUN_ffffff800828cf30(param_2,0xf), iVar7 != 0)) {
      if ((param_7[1] != 0) && ((ulong)param_7[1] < 0xfffffffffffff001)) {
        lVar8 = sp_el0;
        iVar7 = *(int *)(lVar8 + 0x7e8) + -1;
        *(int *)(lVar8 + 0x7e8) = iVar7;
        if (iVar7 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e5fac);
          (*pcVar6)();
        }
        puVar5 = (undefined8 *)sp_el0;
        iVar7 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      goto LAB_ffffff80081e5f04;
    }
    iVar7 = FUN_ffffff800828cfa0(param_2,3);
    if (iVar10 < param_4 && param_2[1] == 0) {
      DataMemoryBarrier(2,3);
      piVar1 = (int *)(*(long *)(param_3 + (long)iVar10 * 8) + 0x60);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar10 = iVar10 + 1;
    }
    if (iVar7 != 0) {
      if ((param_7[1] != 0) && ((ulong)param_7[1] < 0xfffffffffffff001)) {
        lVar8 = sp_el0;
        iVar4 = *(int *)(lVar8 + 0x7e8) + -1;
        *(int *)(lVar8 + 0x7e8) = iVar4;
        if (iVar4 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e5fa4);
          (*pcVar6)();
        }
        puVar5 = (undefined8 *)sp_el0;
        iVar4 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar4 + -1;
        if ((iVar4 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      if ((iVar7 == 1) && (iVar7 = FUN_ffffff800828e318(param_2), iVar7 == 0 && param_4 <= iVar10))
      {
        FUN_ffffff8008151e68(local_8);
        return (int)param_2[5];
      }
LAB_ffffff80081e5f04:
      if (iVar10 < param_4) {
        do {
          DataMemoryBarrier(2,3);
          piVar1 = (int *)(*(long *)(param_3 + (long)iVar10 * 8) + 0x60);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          iVar10 = iVar10 + 1;
        } while (param_4 != iVar10);
      }
      FUN_ffffff8008151e68(local_8);
      return 0xfffffffb;
    }
    bVar3 = true;
    lVar8 = param_2[1];
  } while( true );
}

