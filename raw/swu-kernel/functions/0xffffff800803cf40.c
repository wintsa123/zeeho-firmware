// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803cf40
// address: 0xffffff800803cf40
// body: available
// range: 0xffffff800803cf40-0xffffff800803d193 inclusive
// range: 0xffffff800803d198-0xffffff800803d1e3 inclusive
// range: 0xffffff800803d1e8-0xffffff800803d247 inclusive
// range: 0xffffff800803d250-0xffffff800803d26b inclusive
// range: 0xffffff800803d270-0xffffff800803d2a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800803cf40(long param_1)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong *puVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  
  lVar2 = sp_el0;
  FUN_ffffff8008014090();
  lVar17 = *(long *)(param_1 + 0x88);
  uVar1 = param_1 + 0x30;
  FUN_ffffff800804dcd0(lVar2,0xffffffffffffffec);
  *(uint *)(*(long *)(param_1 + 0x40) + 0x2c) = *(uint *)(*(long *)(param_1 + 0x40) + 0x2c) | 0x20;
  do {
    *(undefined8 *)(lVar2 + 0x18) = 1;
    DataMemoryBarrier(2,3);
    cVar5 = FUN_ffffff8008042b98();
    FUN_ffffff8008683ba8(0xffffff8008aa0608);
    lVar6 = *(long *)(lVar17 + 0x80);
    while (lVar17 + 0x80 != lVar6) {
      plVar16 = *(long **)(lVar17 + 0x80);
      lVar6 = sp_el0;
      lVar15 = plVar16[-0x10];
      *(undefined8 *)(lVar6 + 0x18) = 0;
      lVar6 = *plVar16;
      plVar8 = (long *)plVar16[1];
      *(long **)(lVar6 + 8) = plVar8;
      *plVar8 = lVar6;
      *plVar16 = (long)plVar16;
      plVar16[1] = (long)plVar16;
      FUN_ffffff8008684060(0xffffff8008aa0608);
      FUN_ffffff8008039ba0(param_1,lVar15);
      FUN_ffffff8008683ba8(lVar15);
      *(long *)(param_1 + 0x48) = lVar15;
      if ((uVar1 != *(ulong *)(param_1 + 0x30)) && (DAT_ffffff8008a8b4f9 == '\0')) {
        DAT_ffffff8008a8b4f9 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803d26c);
        (*pcVar4)();
      }
      bVar3 = true;
      puVar14 = (ulong *)(lVar15 + 0x20);
      puVar10 = (ulong *)*puVar14;
      uVar7 = *puVar10;
      puVar9 = puVar10 + -1;
      while (puVar14 != puVar10) {
        puVar12 = (ulong *)(uVar7 - 8);
        plVar8 = (long *)(*puVar9 & 0xffffffffffffff00);
        if ((*puVar9 & 4) == 0) {
          plVar8 = (long *)0x0;
        }
        if (plVar16 + -0x10 == plVar8) {
          if (bVar3) {
            *(undefined8 *)(lVar15 + 0x18) = DAT_ffffff80089b6a80;
          }
          puVar10 = puVar9 + 1;
          puVar12 = (ulong *)(*puVar10 - 8);
          if (puVar10 != (ulong *)0x0) {
            uVar7 = puVar9[1];
            puVar13 = (ulong *)puVar9[2];
            *(ulong **)(uVar7 + 8) = puVar13;
            *puVar13 = uVar7;
            puVar11 = *(undefined8 **)(param_1 + 0x38);
            *(ulong **)(param_1 + 0x38) = puVar10;
            puVar9[1] = uVar1;
            puVar9[2] = (ulong)puVar11;
            *puVar11 = puVar10;
            puVar10 = puVar12;
            if (((uint)*puVar9 >> 3 & 1) != 0) {
              do {
                puVar9 = puVar10 + 1;
                puVar12 = (ulong *)(*puVar9 - 8);
                if (puVar9 == (ulong *)0x0) break;
                uVar7 = puVar10[1];
                puVar13 = (ulong *)puVar10[2];
                *(ulong **)(uVar7 + 8) = puVar13;
                *puVar13 = uVar7;
                puVar11 = *(undefined8 **)(param_1 + 0x38);
                *(ulong **)(param_1 + 0x38) = puVar9;
                puVar10[1] = uVar1;
                puVar10[2] = (ulong)puVar11;
                *puVar11 = puVar9;
                uVar7 = *puVar10;
                puVar10 = puVar12;
              } while (((uint)uVar7 >> 3 & 1) != 0);
            }
          }
        }
        bVar3 = false;
        puVar10 = puVar12 + 1;
        uVar7 = *puVar10;
        puVar9 = puVar12;
      }
      if (uVar1 != *(ulong *)(param_1 + 0x30)) {
        while (uVar1 != *(ulong *)(param_1 + 0x30)) {
          FUN_ffffff800803c5c8(param_1,*(long *)(param_1 + 0x30) + -8);
        }
        if (((puVar14 != *(ulong **)(lVar15 + 0x20)) && (*(int *)(lVar15 + 0x380) == 0)) &&
           (*(int *)(lVar15 + 0x34) == 0)) {
          FUN_ffffff8008683b40(0xffffff8008aa0608);
          FUN_ffffff800803b558(plVar16 + -0xd);
          lVar6 = *plVar16;
          plVar8 = (long *)plVar16[1];
          *(long **)(lVar6 + 8) = plVar8;
          *plVar8 = lVar6;
          puVar11 = *(undefined8 **)(lVar17 + 0x88);
          *(long **)(lVar17 + 0x88) = plVar16;
          *plVar16 = lVar17 + 0x80;
          plVar16[1] = (long)puVar11;
          *puVar11 = plVar16;
          FUN_ffffff8008683fb8(0xffffff8008aa0608);
        }
      }
      FUN_ffffff800803c2b0(plVar16 + -0x10);
      if (((puVar14 != *(ulong **)(lVar15 + 0x20)) && (*(int *)(lVar15 + 0x380) == 0)) &&
         (((long *)(lVar15 + 0x38) != *(long **)(lVar15 + 0x38) && (*(long *)(lVar15 + 0x38) != 0)))
         ) {
        FUN_ffffff8008050330(*(undefined8 *)(*(long *)(lVar15 + 0x38) + 0x40));
      }
      *(undefined8 *)(param_1 + 0x48) = 0;
      FUN_ffffff8008684060(lVar15);
      FUN_ffffff8008039478(param_1,lVar15);
      FUN_ffffff8008683ba8(0xffffff8008aa0608);
      lVar6 = *(long *)(lVar17 + 0x80);
    }
    FUN_ffffff8008684060(0xffffff8008aa0608);
    if (cVar5 != '\0') {
      lVar2 = sp_el0;
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(uint *)(*(long *)(param_1 + 0x40) + 0x2c) =
           *(uint *)(*(long *)(param_1 + 0x40) + 0x2c) & 0xffffffdf;
      return 0;
    }
    if (((*(uint *)(param_1 + 0x68) & 0x1c8) == 0) && (DAT_ffffff8008a8b4fa == '\0')) {
      DAT_ffffff8008a8b4fa = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803d248);
      (*pcVar4)();
    }
    FUN_ffffff800867fc20();
  } while( true );
}

