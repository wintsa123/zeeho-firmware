// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008044560
// address: 0xffffff8008044560
// body: available
// range: 0xffffff8008044560-0xffffff8008044673 inclusive
// range: 0xffffff8008044678-0xffffff800804471b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_ffffff8008044560(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  puVar4 = (undefined4 *)FUN_ffffff8008150870(_DAT_ffffff8008aa0888,0x24000c0);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  lVar7 = *(long *)(param_2 + 0x608);
  *puVar4 = 1;
  uVar5 = FUN_ffffff8008182db8(param_1,*(undefined8 *)(lVar7 + 0x18),param_3,param_4);
  *(ulong *)(puVar4 + 6) = uVar5;
  puVar8 = (undefined4 *)(long)(int)uVar5;
  if (0xfffffffffffff000 < uVar5) goto LAB_ffffff800804468c;
  uVar10 = (uint)param_1;
  if ((uVar10 >> 0x1a & 1) == 0) {
    lVar7 = *(long *)(param_2 + 0x608);
    uVar9 = *(ulong *)(lVar7 + 8);
    *(ulong *)(puVar4 + 2) = uVar9;
    if (uVar9 < 0xfffffffffffff001) {
      if ((uVar10 >> 0x1b & 1) != 0) {
        puVar8 = (undefined4 *)0xffffffffffffffea;
        *(undefined8 *)(puVar4 + 4) = 0xffffffffffffffea;
        goto LAB_ffffff8008044684;
      }
      uVar9 = *(ulong *)(lVar7 + 0x10);
      *(ulong *)(puVar4 + 4) = uVar9;
      if (uVar9 < 0xfffffffffffff001) {
        if ((uVar10 >> 0x1d & 1) != 0) {
          puVar8 = (undefined4 *)0xffffffffffffffea;
          *(undefined8 *)(puVar4 + 8) = 0xffffffffffffffea;
          goto LAB_ffffff8008044684;
        }
        uVar9 = *(ulong *)(lVar7 + 0x20);
        *(ulong *)(puVar4 + 8) = uVar9;
        if (uVar9 < 0xfffffffffffff001) {
          uVar5 = FUN_ffffff80080c0870(param_1,param_3,*(undefined8 *)(lVar7 + 0x30));
          *(ulong *)(puVar4 + 0xc) = uVar5;
          uVar9 = uVar5 & 0xffffffff;
          if (uVar5 < 0xfffffffffffff001) {
            uVar9 = FUN_ffffff80084d65a8
                              (param_1,param_3,*(undefined8 *)(*(long *)(param_2 + 0x608) + 0x28));
            *(ulong *)(puVar4 + 10) = uVar9;
            if (uVar9 < 0xfffffffffffff001) {
              return puVar4;
            }
            piVar6 = *(int **)(puVar4 + 0xc);
            if (piVar6 != (int *)0x0) {
              Hint_Prefetch(piVar6,2,0,1);
              do {
                iVar1 = *piVar6;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar3) {
                  *piVar6 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar1 + -1 == 0) {
                FUN_ffffff80080baaa0();
              }
            }
          }
          uVar5 = *(ulong *)(puVar4 + 6);
        }
      }
    }
    puVar8 = (undefined4 *)(long)(int)uVar9;
  }
  else {
    puVar8 = (undefined4 *)0xffffffffffffffea;
    *(undefined8 *)(puVar4 + 2) = 0xffffffffffffffea;
  }
LAB_ffffff8008044684:
  if (uVar5 != 0) {
    FUN_ffffff8008183660();
  }
LAB_ffffff800804468c:
  FUN_ffffff80081518f0(_DAT_ffffff8008aa0888,puVar4);
  return puVar8;
}

