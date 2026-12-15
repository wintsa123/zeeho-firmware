// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff8008005908
// address: 0xffffff8008005908
// body: available
// range: 0xffffff8008005908-0xffffff8008005a13 inclusive
// range: 0xffffff8008005a18-0xffffff8008005b9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008005908(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_1 + 0x108) & 0x1f) == 0x10) {
    uVar5 = 0xc;
    uVar4 = *(undefined8 *)(param_1 + 0x68);
    uVar6 = *(undefined8 *)(param_1 + 0x70);
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0xf0);
    uVar4 = *(undefined8 *)(param_1 + 0xf8);
    uVar5 = 0x1d;
  }
  FUN_ffffff800807b8b0(&DAT_ffffff80087824b8);
  FUN_ffffff80080b18f8(s_PC_is_at__s_ffffff80087824c0,*(undefined8 *)(param_1 + 0x100));
  FUN_ffffff80080b18f8(s_LR_is_at__s_ffffff80087824d0,uVar6);
  FUN_ffffff80080fcfec
            (s_pc____<_016llx>__lr____<_016llx>_ffffff80087824e0,*(undefined8 *)(param_1 + 0x100),
             uVar6,*(undefined8 *)(param_1 + 0x108));
  FUN_ffffff80080fcfec(s_sp____016llx_ffffff8008782518,uVar4);
  do {
    uVar1 = uVar5 - 1;
    FUN_ffffff80080fcfec
              (s_x__2d___016llx_ffffff8008782528,uVar5,
               *(undefined8 *)(param_1 + (long)(int)uVar5 * 8));
    if ((uVar1 & 1) == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff8008782538,uVar1,*(undefined8 *)(param_1 + (long)(int)uVar5 * 8 + -8));
      uVar1 = uVar5 - 2;
    }
    uVar5 = uVar1;
    FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
  } while (-1 < (int)uVar5);
  if ((*(ulong *)(param_1 + 0x108) & 0xf) == 0) goto LAB_ffffff80080059e4;
  lVar2 = sp_el0;
  uVar6 = *(undefined8 *)(lVar2 + 8);
  *(undefined8 *)(lVar2 + 8) = 0xffffffffffffffff;
  FUN_ffffff800826f480(4,lVar2);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if (*(long *)(param_1 + 0x100) + 0x3fffffff80U < 0x3fffffff01) {
    FUN_ffffff8008005590(*(long *)(param_1 + 0x100) + -0x80,&DAT_ffffff8008782550);
    lVar2 = *(long *)(param_1 + 0xf0);
    if (0x3fffffff00 < lVar2 + 0x3fffffff80U) goto LAB_ffffff8008005a70;
LAB_ffffff8008005b38:
    FUN_ffffff8008005590(lVar2 + -0x80,&DAT_ffffff8008782558);
    lVar2 = *(long *)(param_1 + 0xf8);
  }
  else {
    lVar2 = *(long *)(param_1 + 0xf0);
    if (lVar2 + 0x3fffffff80U < 0x3fffffff01) goto LAB_ffffff8008005b38;
LAB_ffffff8008005a70:
    lVar2 = *(long *)(param_1 + 0xf8);
  }
  if (lVar2 + 0x3fffffff80U < 0x3fffffff01) {
    FUN_ffffff8008005590(lVar2 + -0x80,&DAT_ffffff8008782560);
  }
  uVar3 = 0;
  do {
    while( true ) {
      FUN_ffffff800827cb48(auStack_8,4,&DAT_ffffff8008782568,uVar3 & 0xffffffff);
      lVar2 = *(long *)(param_1 + uVar3 * 8);
      uVar3 = uVar3 + 1;
      if (0x3fffffff00 < lVar2 + 0x3fffffff80U) break;
      FUN_ffffff8008005590(lVar2 + -0x80,auStack_8);
      if (uVar3 == 0x1e) goto LAB_ffffff8008005ae4;
    }
  } while (uVar3 != 0x1e);
LAB_ffffff8008005ae4:
  lVar2 = sp_el0;
  *(undefined8 *)(lVar2 + 8) = uVar6;
  FUN_ffffff800826f480(4,lVar2);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
LAB_ffffff80080059e4:
  FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  return;
}

