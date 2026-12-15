// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008417238
// address: 0xffffff8008417238
// body: available
// range: 0xffffff8008417238-0xffffff8008417463 inclusive
// range: 0xffffff8008417468-0xffffff800841748b inclusive
// range: 0xffffff8008417490-0xffffff80084174b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008417238(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  lVar9 = param_1 + -0x198;
  FUN_ffffff8008014090();
  DataMemoryBarrier(2,1);
  uVar11 = *(ulong *)(param_1 + 0x50);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  local_30 = *(undefined8 *)(param_1 + 0x48);
  if ((long)uVar11 < 0) {
    *(undefined4 *)(param_1 + 100) = 0xffffffea;
    return;
  }
  iVar10 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar11 = uVar11 + 0xc;
    iVar10 = 0xc;
  }
  bVar3 = ((long)(int)(*(ushort *)(*(long *)(param_1 + -0xb0) + 0x2e) - 1) & uVar11) == 0;
  if (bVar3 || 0 < (long)uVar11) {
    lVar1 = param_1 + -0x88;
    do {
      if (uVar11 == 0) {
        bVar3 = false;
      }
      plVar7 = (long *)FUN_ffffff8008415c08(lVar9,lVar1);
      if ((plVar7 != (long *)0x0) || (*(int *)(param_1 + -0x98) != 2)) {
        if (*(int *)(param_1 + -0x98) != 3) goto LAB_ffffff80084172d8;
LAB_ffffff8008417418:
        uVar8 = 0xffffff83;
        if (plVar7 != (long *)0x0) {
LAB_ffffff8008417420:
          FUN_ffffff8008415ba8(lVar9,lVar1,plVar7);
        }
        goto LAB_ffffff8008417430;
      }
      FUN_ffffff800806dd28(auStack_28,0);
      while( true ) {
        uVar8 = FUN_ffffff800806df28(param_1 + -0x50,auStack_28,1);
        plVar7 = (long *)FUN_ffffff8008415c08(lVar9,lVar1);
        if ((plVar7 != (long *)0x0) || (*(int *)(param_1 + -0x98) != 2)) break;
        if (uVar8 != 0) goto LAB_ffffff8008417430;
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(param_1 + -0x50,auStack_28);
      if (*(int *)(param_1 + -0x98) == 3) goto LAB_ffffff8008417418;
LAB_ffffff80084172d8:
      uVar8 = 0;
      if (plVar7 == (long *)0x0) goto LAB_ffffff8008417430;
      uVar8 = uVar11;
      if (0x4000 < (long)uVar11) {
        uVar8 = 0x4000;
      }
      if (iVar10 != 0) {
        puVar5 = (undefined4 *)*plVar7;
        uVar6 = uVar11;
        if (0xffffffff < (long)uVar11) {
          uVar6 = 0xffffffff;
        }
        *(undefined2 *)(puVar5 + 1) = 2;
        *puVar5 = (int)uVar6;
        *(undefined2 *)((long)puVar5 + 6) = *(undefined2 *)(param_1 + 0x5c);
        puVar5[2] = *(undefined4 *)(param_1 + 0x60);
      }
      uVar6 = FUN_ffffff800815af28
                        (uVar2,*plVar7 + (long)iVar10,(long)((int)uVar8 - iVar10),&local_30);
      uVar8 = uVar6 & 0xffffffff;
      if ((int)uVar6 < 0) goto LAB_ffffff8008417420;
      iVar10 = iVar10 + (int)uVar6;
      *(int *)(plVar7 + 1) = iVar10;
      *(undefined4 *)(plVar7 + 10) = 1;
      iVar4 = FUN_ffffff8008409ec8(*(undefined8 *)(param_1 + -0xb0),plVar7,0x24000c0);
      if (iVar4 < 0) {
        uVar8 = 0xfffffffb;
        *(undefined4 *)(param_1 + -0x98) = 4;
        FUN_ffffff8008415ba8(lVar9,lVar1,plVar7);
        goto LAB_ffffff8008417430;
      }
      uVar11 = uVar11 - (long)iVar10;
      iVar10 = 0;
    } while ((bool)(0 < (long)uVar11 | bVar3));
  }
  uVar8 = 0;
LAB_ffffff8008417430:
  *(int *)(param_1 + 100) = (int)uVar8;
  DataMemoryBarrier(2,2);
  return;
}

