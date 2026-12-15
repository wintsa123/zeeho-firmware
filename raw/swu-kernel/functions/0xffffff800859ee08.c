// 功能：功能未能确认；检查 unaff_x26 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800859ee08
// address: 0xffffff800859ee08
// body: available
// range: 0xffffff800859ee08-0xffffff800859eea3 inclusive
// range: 0xffffff800859eea8-0xffffff800859eee3 inclusive
// range: 0xffffff800859eee8-0xffffff800859ef0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800859ee08(void)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  byte bVar5;
  ulong uVar6;
  long *unaff_x20;
  long unaff_x21;
  long *unaff_x22;
  code *unaff_x23;
  short *unaff_x25;
  ulong unaff_x26;
  long *unaff_x28;
  
  do {
    uVar6 = 0;
    bVar5 = 0;
    if ((unaff_x26 & 0xffffffff) != 0) {
      do {
        puVar4 = *(ushort **)(*(long *)(unaff_x25 + uVar6 * 4 + 8) + 0x20);
        if (((((*puVar4 & 0xf000) == 0xc000) &&
             ((*(uint *)(*(long *)(unaff_x25 + uVar6 * 4 + 8) + 0x44) >> 0xe & 1) == 0)) &&
            (*(long *)(puVar4 + -8) != 0)) &&
           (((*(int **)(puVar4 + -4) != (int *)0x0 && (**(int **)(puVar4 + -4) == 1)) &&
            ((*(ulong *)(*(long *)(puVar4 + -8) + 0x338) & 1) != 0)))) {
          (*unaff_x23)();
          bVar5 = 1;
        }
        uVar6 = uVar6 + 1;
      } while ((unaff_x26 & 0xffffffff) != uVar6);
    }
    if ((bool)(bVar5 & unaff_x21 != 0)) {
      *(int *)(unaff_x22 + 2) = (int)unaff_x22[2] + -1;
      lVar1 = *unaff_x28;
      plVar2 = (long *)unaff_x28[1];
      *unaff_x28 = 0;
      unaff_x28[1] = 0;
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      puVar3 = *(undefined8 **)(unaff_x21 + 8);
      *unaff_x28 = unaff_x21;
      unaff_x28[1] = (long)puVar3;
      *puVar3 = unaff_x28;
      *(long **)(unaff_x21 + 8) = unaff_x28;
      *(int *)(unaff_x21 + 0x10) = *(int *)(unaff_x21 + 0x10) + 1;
    }
    do {
      unaff_x28 = unaff_x20;
      unaff_x20 = (long *)*unaff_x28;
      if (unaff_x28 == unaff_x22) {
        FUN_ffffff8008683fb8();
        return;
      }
      unaff_x25 = (short *)unaff_x28[7];
    } while (unaff_x25 == (short *)0x0);
    unaff_x26 = (ulong)*unaff_x25;
  } while( true );
}

