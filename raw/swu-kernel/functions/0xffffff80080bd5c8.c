// 功能：功能未能确认；检查函数指针 DAT_ffffff80089d0160 是否为空。
// rea decompile_all
// name: FUN_ffffff80080bd5c8
// address: 0xffffff80080bd5c8
// body: available
// range: 0xffffff80080bd5c8-0xffffff80080bd893 inclusive
// range: 0xffffff80080bd898-0xffffff80080bd8a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080bd5c8(undefined1 *param_1,ushort param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_8 = (ulong)param_2;
  iVar7 = FUN_ffffff80082858d0(&local_8,1,0);
  while( true ) {
    if (0 < iVar7) {
      local_8 = (ulong)param_2;
      uVar8 = FUN_ffffff80082858d0(&local_8,1,0);
      if ((int)uVar8 < 1) {
        puVar1 = param_1 + 0x10;
        do {
          puVar2 = DAT_ffffff80089d0180 + 0x10;
          puVar14 = *(undefined8 **)(puVar2 + ((long)DAT_ffffff80089d016c + 0x1e) * 8);
          if ((puVar14 == (undefined8 *)0x0) ||
             (*(long *)(puVar1 + ((long)DAT_ffffff80089d016c + 0x1e) * 8) != 0)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bd704);
            (*pcVar6)();
          }
          uVar5 = 1 << (ulong)(uVar8 & 0x1f);
          *(uint *)(DAT_ffffff80089d0180 + 8) =
               *(uint *)(DAT_ffffff80089d0180 + 8) & (uVar5 ^ 0xffffffff);
          iVar7 = FUN_ffffff80080bcfc0(puVar2);
          if (iVar7 != 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bd8a4);
            (*pcVar6)();
          }
          FUN_ffffff80080bc0b8(puVar2);
          *(undefined8 *)(puVar2 + ((long)(int)uVar8 + 0x1e) * 8) = 0;
          *(undefined8 **)(puVar1 + ((long)(int)uVar8 + 0x1e) * 8) = puVar14;
          DAT_ffffff80089d0180 = param_1;
          *puVar14 = puVar1;
          FUN_ffffff8008683ba8(0xffffff8008aadeb8);
          plVar12 = (long *)&DAT_ffffff8008aadf20;
          do {
            for (plVar10 = (long *)*plVar12;
                (plVar10 != (long *)0x0 && (lVar11 = (long)(plVar10 + -1), lVar11 != 0));
                plVar10 = (long *)*plVar10) {
              lVar9 = (long)DAT_ffffff80089d016c;
              lVar3 = lVar11 + (lVar9 + 9) * 0x10;
              lVar4 = *(long *)(lVar11 + (lVar9 * 2 + 0x12) * 8);
              plVar13 = *(long **)(lVar11 + (lVar9 * 2 + 0x13) * 8);
              *(long **)(lVar4 + 8) = plVar13;
              *plVar13 = lVar4;
              plVar13 = *(long **)(param_1 + lVar9 * 0x10 + 0x128);
              *(long *)(param_1 + lVar9 * 0x10 + 0x128) = lVar3;
              *(undefined1 **)(lVar11 + (lVar9 * 2 + 0x12) * 8) = puVar1 + (lVar9 + 0x11) * 0x10;
              *(long **)(lVar11 + (lVar9 * 2 + 0x13) * 8) = plVar13;
              *plVar13 = lVar3;
            }
            plVar12 = plVar12 + 1;
          } while (plVar12 != (long *)&DAT_ffffff8008aae320);
          FUN_ffffff8008684060(0xffffff8008aadeb8);
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | uVar5;
          if (param_1 == &DAT_ffffff8008aacc90) {
            FUN_ffffff80080fc180(&DAT_ffffff80089d7e40);
            iVar7 = FUN_ffffff80080bcfc0(0xffffff8008aacca0);
          }
          else {
            *(ushort *)(param_1 + 0xf8) = (ushort)uVar5 | *(ushort *)(param_1 + 0xf8);
            FUN_ffffff80080fc320(&DAT_ffffff80089d7e40);
            iVar7 = FUN_ffffff80080bcfc0(puVar1);
          }
          if (iVar7 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff800878e088,DAT_ffffff80089d0170,iVar7);
          }
          if (DAT_ffffff80089d0160 != (code *)0x0) {
            (*DAT_ffffff80089d0160)(puVar14);
          }
          uVar8 = FUN_ffffff80082858d0(&local_8,1,(long)(int)(uVar8 + 1));
        } while ((int)uVar8 < 1);
      }
      FUN_ffffff80081d74e0(*(undefined8 *)(param_1 + 0xe0));
      return 0;
    }
    plVar12 = *(long **)(*(long *)(DAT_ffffff80089d0180 +
                                  ((long)DAT_ffffff80089d016c + 0x1e) * 8 + 0x10) + 0x60);
    if (((plVar12 != (long *)0x50 &&
          plVar12 !=
          (long *)(*(long *)(DAT_ffffff80089d0180 + ((long)DAT_ffffff80089d016c + 0x1e) * 8 + 0x10)
                  + 0x60)) && ((DAT_ffffff80089d0168 >> 1 & 1) == 0)) ||
       (param_1 != &DAT_ffffff8008aacc90 && DAT_ffffff80089d0180 != &DAT_ffffff8008aacc90)) break;
    iVar7 = FUN_ffffff80082858d0(&local_8,1,(long)(iVar7 + 1));
  }
  return 0xfffffff0;
}

