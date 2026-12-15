// 功能：功能未能确认；函数体调用了 FUN_ffffff80084f33e8、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff8008636de8
// address: 0xffffff8008636de8
// body: available
// range: 0xffffff8008636de8-0xffffff800863708f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008636de8(void)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff80084f33e8();
  if ((DAT_ffffff8008a789d0 == (long *)0x0) ||
     (*(char *)((long)DAT_ffffff8008a789d0 + 0x25) != '\0')) {
    FUN_ffffff8008683b40(&DAT_ffffff8008adcce0);
    plVar3 = DAT_ffffff8008a78a80;
    if ((long **)DAT_ffffff8008a78a80 != &DAT_ffffff8008a78a80) {
      plVar8 = DAT_ffffff8008a78a80 + -6;
      lVar10 = *DAT_ffffff8008a78a80;
      plVar1 = (long *)DAT_ffffff8008a78a80[1];
      *(long **)(lVar10 + 8) = plVar1;
      *plVar1 = lVar10;
      *plVar3 = (long)plVar3;
      plVar3[1] = (long)plVar3;
      FUN_ffffff8008683fb8(&DAT_ffffff8008adcce0);
      iVar4 = FUN_ffffff80084f3220();
      if (iVar4 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_reg_c_ffffff80087edb80,0x85d);
        FUN_ffffff8008271810();
      }
      puVar5 = DAT_ffffff8008a78860;
      if ((undefined8 **)DAT_ffffff8008a78860 != &DAT_ffffff8008a78860) {
        do {
          if ((*(uint *)(puVar5 + 0x5a) >> 7 & 1) == 0) goto LAB_ffffff8008636eb0;
          puVar5 = (undefined8 *)*puVar5;
        } while ((undefined8 **)puVar5 != &DAT_ffffff8008a78860);
        if ((plVar8 != (long *)&DAT_ffffff8008a789d8) && (plVar8 != DAT_ffffff8008a789d0)) {
          FUN_ffffff8008151e68(plVar8);
        }
        goto LAB_ffffff8008636efc;
      }
LAB_ffffff8008636eb0:
      FUN_ffffff8008636670(plVar8);
      plVar3 = DAT_ffffff8008a789d0;
      FUN_ffffff8008683b40(&DAT_ffffff8008adcce0);
      if ((plVar3 != (long *)0x0 && (long **)DAT_ffffff8008a78a80 != &DAT_ffffff8008a78a80) &&
         (*(char *)((long)plVar3 + 0x25) != '\0')) {
        FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,&DAT_ffffff8008a78a90);
      }
    }
    FUN_ffffff8008683fb8(&DAT_ffffff8008adcce0);
  }
  else {
    FUN_ffffff8008636670();
  }
LAB_ffffff8008636efc:
  FUN_ffffff8008683ea0(&DAT_ffffff8008adccf0);
  puVar5 = (undefined8 *)*DAT_ffffff8008a78b20;
  puVar11 = DAT_ffffff8008a78b20;
  if ((undefined8 **)DAT_ffffff8008a78b20 != &DAT_ffffff8008a78b20) {
    while( true ) {
      puVar9 = puVar5;
      puVar5 = (undefined8 *)puVar11[1];
      puVar9[1] = puVar5;
      *puVar5 = puVar9;
      *puVar11 = puVar11;
      puVar11[1] = puVar11;
      puVar2 = DAT_ffffff8008a78ab8;
      for (puVar5 = DAT_ffffff8008a78860; (undefined8 **)puVar5 != &DAT_ffffff8008a78860;
          puVar5 = (undefined8 *)*puVar5) {
        uVar6 = (ulong)*(uint *)(puVar11 + 2);
        lVar10 = (puVar5 + 0x53)[uVar6 + 0x1f];
        DAT_ffffff8008a78ab8 = puVar2;
        if ((lVar10 != 0) && (*(int *)(lVar10 + 0x14) != 0)) {
          uVar7 = 0;
          while( true ) {
            FUN_ffffff8008635c28(puVar5 + 0x53,uVar7,uVar6,*(undefined2 *)((long)puVar11 + 0x14));
            if (*(uint *)(lVar10 + 0x14) <= uVar7 + 1) break;
            uVar6 = (ulong)*(uint *)(puVar11 + 2);
            uVar7 = uVar7 + 1;
          }
        }
        puVar2 = DAT_ffffff8008a78ab8;
      }
      DAT_ffffff8008a78ab8 = puVar11;
      *puVar11 = &DAT_ffffff8008a78ab0;
      puVar11[1] = puVar2;
      *puVar2 = puVar11;
      if ((undefined8 **)puVar9 == &DAT_ffffff8008a78b20) break;
      puVar5 = (undefined8 *)*puVar9;
      puVar11 = puVar9;
    }
  }
  FUN_ffffff80086842b0(&DAT_ffffff8008adccf0);
  FUN_ffffff8008636c68();
  FUN_ffffff80084f3410();
  return;
}

