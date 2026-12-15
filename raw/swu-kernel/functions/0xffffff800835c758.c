// 功能：功能未能确认；检查 uVar3 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800835c758
// address: 0xffffff800835c758
// body: available
// range: 0xffffff800835c758-0xffffff800835c7cb inclusive
// range: 0xffffff800835c7d0-0xffffff800835c877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800835c758(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined4 *)FUN_ffffff8008141790(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  FUN_ffffff8008270600(puVar2,0,0x400);
  iVar5 = 1;
  uVar3 = 0;
  lVar4 = 0;
  FUN_ffffff8008321d48(&DAT_ffffff8008acfb00,puVar2,0x100);
  do {
    if (uVar3 == 0) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3 + lVar4,s__Reg__08x___08x__08x_ffffff80087b0b60 + 0x10,*puVar2);
      lVar4 = lVar4 + iVar1;
    }
    else {
      if (puVar2[uVar3] == 0) {
LAB_ffffff800835c828:
        *(undefined2 *)(param_3 + lVar4) =
             s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
        FUN_ffffff8008140e08(puVar2);
        return lVar4 + 1;
      }
      if ((uVar3 & 7) == 0) {
        *(undefined2 *)(param_3 + lVar4) =
             s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
        iVar1 = FUN_ffffff800827cc18
                          (param_3 + lVar4 + 1,s__Reg__08x___08x__08x_ffffff80087b0b60 + 0x10,
                           puVar2[uVar3]);
        lVar4 = lVar4 + 1 + (long)iVar1;
      }
      else {
        iVar1 = FUN_ffffff800827cc18(param_3 + lVar4,s__Reg__08x___08x__08x_ffffff80087b0b60 + 0x10)
        ;
        lVar4 = lVar4 + iVar1;
      }
      if (iVar5 == 0x100) goto LAB_ffffff800835c828;
    }
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 1;
  } while( true );
}

