// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080fe84c
// address: 0xffffff80080fe84c
// body: available
// range: 0xffffff80080fe84c-0xffffff80080fe84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff80080fe84c(ulong *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint auStack_28 [2];
  undefined8 uStack_20;
  code *pcStack_18;
  long *******ppppppplStack_10;
  long *******ppppppplStack_8;
  
  FUN_ffffff8008014090();
  if ((param_1[4] & 1) != 0) {
    param_1 = (ulong *)(param_1[4] - 1);
  }
  uVar6 = (ulong)((long)param_1 * 0x61c8864680b583eb) >> 0x38;
  puVar4 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar4 = (ulong *)(param_1[4] - 1);
  }
  lVar1 = uVar6 * 0x18;
  puVar2 = &DAT_ffffff80089b6c00 + lVar1;
  if (((uint)*puVar4 >> 3 & 1) != 0) {
    DataMemoryBarrier(2,1);
  }
  uStack_20 = sp_el0;
  auStack_28[0] = 0;
  pcStack_18 = FUN_ffffff80080fe1d0;
  ppppppplStack_10 = (long *******)&ppppppplStack_10;
  ppppppplStack_8 = (long *******)&ppppppplStack_10;
  while( true ) {
    FUN_ffffff8008683ba8(puVar2);
    if (&ppppppplStack_10 == (long ********)ppppppplStack_10) {
      ppppppplStack_8 = *(long ********)(&DAT_ffffff80089b6c10 + lVar1);
      *(long *********)(&DAT_ffffff80089b6c10 + lVar1) = &ppppppplStack_10;
      auStack_28[0] = auStack_28[0] | 1;
      *ppppppplStack_8 = (long ******)&ppppppplStack_10;
      ppppppplStack_10 = (long *******)(&DAT_ffffff80089b6c08 + uVar6 * 0x18);
      FUN_ffffff800826f480(1,param_1);
    }
    lVar3 = sp_el0;
    *(undefined8 *)(lVar3 + 0x18) = 0x82;
    DataMemoryBarrier(2,3);
    FUN_ffffff8008684060(puVar2);
    if ((*param_1 & 1) != 0) {
      FUN_ffffff800867f558(0x7fffffffffffffff);
    }
    iVar5 = FUN_ffffff800826f530(0,param_1);
    if (iVar5 == 0) break;
    puVar4 = (ulong *)sp_el0;
    if (((*puVar4 & 1) != 0) && (((uint)puVar4[0xc9] >> 8 & 1) != 0)) {
      uVar7 = 0xfffffffc;
LAB_ffffff80080fe9dc:
      FUN_ffffff800806dd70(puVar2,auStack_28);
      return uVar7;
    }
  }
  uVar7 = 0;
  goto LAB_ffffff80080fe9dc;
}

