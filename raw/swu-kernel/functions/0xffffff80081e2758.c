// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081e2758
// address: 0xffffff80081e2758
// body: available
// range: 0xffffff80081e2758-0xffffff80081e288b inclusive
// range: 0xffffff80081e2890-0xffffff80081e28df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081e2758(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar7 = param_1[2];
  uVar5 = (1 << (ulong)(*(ushort *)(*(long *)(*(long *)(*(long *)param_1[1] + 0x28) + 0x458) + 0xa4)
                        - 0xc & 0x1f)) - 1;
  uVar8 = (uint)lVar7 & (uVar5 ^ 0xffffffff);
  uVar5 = uVar5 | uVar8;
  if (param_3 < 1 || (int)uVar5 < (int)uVar8) {
    return;
  }
  if (param_2 == 0) goto LAB_ffffff80081e2884;
LAB_ffffff80081e27cc:
  iVar9 = param_3;
  if (0x1000 < param_3) {
    iVar9 = 0x1000;
  }
  do {
    lVar10 = (long)(int)uVar8;
    puVar6 = param_1;
    if (lVar10 != lVar7) {
      puVar6 = (undefined8 *)
               FUN_ffffff80080ffc18(param_1[1],lVar10,0x36,*(undefined4 *)(param_1[1] + 0x7c));
    }
    if (puVar6 == (undefined8 *)0x0) {
LAB_ffffff80081e2864:
      if ((int)uVar5 < (int)(uVar8 + 1) || param_3 + -0x1000 < 1) {
        return;
      }
    }
    else {
      puVar2 = puVar6;
      if ((puVar6[4] & 1) != 0) {
        puVar2 = (undefined8 *)(puVar6[4] - 1);
      }
      if (((uint)*puVar2 >> 3 & 1) == 0) {
        FUN_ffffff80081e2638(puVar6,param_2,param_4,iVar9);
      }
      else {
        DataMemoryBarrier(2,1);
      }
      FUN_ffffff80080fe170(puVar6);
      if (lVar10 == param_1[2]) goto LAB_ffffff80081e2864;
      if ((puVar6[4] & 1) != 0) {
        puVar6 = (undefined8 *)(puVar6[4] - 1);
      }
      piVar1 = (int *)((long)puVar6 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar9 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 != 0) goto LAB_ffffff80081e2864;
      FUN_ffffff8008110880();
      if ((int)uVar5 < (int)(uVar8 + 1) || (param_3 == 0x1000 || param_3 + -0x1000 < 0)) {
        return;
      }
    }
    param_3 = param_3 + -0x1000;
    param_4 = param_4 + 0x1000;
    uVar8 = uVar8 + 1;
    lVar7 = param_1[2];
    if (param_2 != 0) goto LAB_ffffff80081e27cc;
LAB_ffffff80081e2884:
    iVar9 = 0;
  } while( true );
}

