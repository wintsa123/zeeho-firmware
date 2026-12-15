// 功能：功能未能确认；函数体调用了 FUN_ffffff8008557d90、FUN_ffffff8008683ea0。
// rea decompile_all
// name: FUN_ffffff8008557e80
// address: 0xffffff8008557e80
// body: available
// range: 0xffffff8008557e80-0xffffff8008557efb inclusive
// range: 0xffffff8008557f00-0xffffff8008557feb inclusive
// range: 0xffffff8008557ff0-0xffffff800855806b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008557e80(undefined8 param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  uint local_34;
  int local_30 [6];
  int local_18 [6];
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_2 + 0x28);
  uVar5 = FUN_ffffff8008557d90(*(undefined8 *)(param_2 + 0x20),local_18,&local_34,1,1,2);
  if (-1 < (int)uVar5) {
    if ((int)uVar5 == 0) {
      iVar3 = FUN_ffffff8008557d90(*(undefined8 *)(param_2 + 0x20),local_30,0,0,0xb,0xc);
      lVar9 = DAT_ffffff80089c2ca8;
      local_34 = (local_34 ^ *(uint *)(lVar1 + 0xc)) * 0x61c88647 >>
                 (ulong)(0x20U - DAT_ffffff80089c2cb0 & 0x1f);
      uVar5 = (ulong)local_34;
      plVar10 = (long *)(DAT_ffffff80089c2ca8 + uVar5 * 8);
      FUN_ffffff8008683ea0(0xffffff8008ad8810);
      plVar6 = *(long **)(lVar9 + uVar5 * 8);
      if (plVar6 != (long *)0x0) {
        bVar2 = false;
        do {
          piVar7 = (int *)((long)plVar6 + 0x24);
          lVar9 = 0;
          iVar11 = 2;
          if (*(short *)((long)plVar6 + 0x34) != 2) {
            iVar11 = 4;
          }
          do {
            if (*piVar7 != local_18[lVar9]) goto LAB_ffffff8008557fac;
            lVar9 = lVar9 + 1;
            piVar7 = piVar7 + 1;
          } while ((int)lVar9 < iVar11);
          if (-1 < iVar3) {
            plVar8 = plVar6 + 2;
            lVar9 = 0;
            iVar11 = 2;
            if ((short)plVar6[4] != 2) {
              iVar11 = 4;
            }
            do {
              if ((int)*plVar8 != local_30[lVar9]) goto LAB_ffffff8008557fac;
              lVar9 = lVar9 + 1;
              plVar8 = (long *)((long)plVar8 + 4);
            } while ((int)lVar9 < iVar11);
          }
          if (lVar1 == plVar6[1]) {
            bVar2 = true;
            *plVar10 = *plVar6;
            FUN_ffffff800808c418(plVar6 + 0x11,0x88);
          }
          else {
LAB_ffffff8008557fac:
            plVar10 = plVar6;
          }
          plVar6 = (long *)*plVar10;
          if (plVar6 == (long *)0x0) {
            FUN_ffffff80086842b0(0xffffff8008ad8810);
            uVar4 = 0;
            if (!bVar2) {
              uVar4 = 0xfffffffd;
            }
            return (ulong)uVar4;
          }
        } while( true );
      }
      FUN_ffffff80086842b0(0xffffff8008ad8810);
      uVar5 = 0xfffffffd;
    }
    else {
      FUN_ffffff8008557240(lVar1);
      uVar5 = 0;
    }
  }
  return uVar5;
}

