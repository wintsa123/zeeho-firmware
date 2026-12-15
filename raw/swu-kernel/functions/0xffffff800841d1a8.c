// 功能：功能未能确认；函数体调用了 FUN_ffffff800841d038、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff800841d1a8
// address: 0xffffff800841d1a8
// body: available
// range: 0xffffff800841d1a8-0xffffff800841d233 inclusive
// range: 0xffffff800841d238-0xffffff800841d2db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800841d1a8(long param_1,undefined8 param_2,undefined4 param_3,uint param_4)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long local_28 [3];
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  uVar3 = *(ushort *)(param_1 + 0x5e);
  bVar2 = *(byte *)(param_1 + 0x7c) & 0x80;
  local_28[0] = 0;
  local_28[1] = 0;
  lVar5 = 0;
  local_28[2] = 0;
  local_10 = 0;
  local_8 = 0;
  do {
    iVar4 = (int)lVar5;
    if (*(int *)(lVar5 * 0x20 + -0x7ff752deb8) == 0) {
      lVar5 = (long)iVar4 * 0x20;
      *(undefined4 *)(lVar5 + -0x7ff752deb8) = 1;
      *(undefined2 *)(lVar5 + -0x7ff752dea0) = 0;
      *(undefined2 *)(lVar5 + -0x7ff752de9e) = 0;
      *(int *)(lVar5 + -0x7ff752deb4) = iVar4;
      *(long *)(param_1 + 0x80) = lVar5 + -0x7ff752deb8;
      if (bVar2 == 0) {
        *(undefined4 *)(&DAT_ffffff8008ad2150 + lVar5) =
             *(undefined4 *)(&DAT_ffffff80086f6e48 + (ulong)*(byte *)(param_1 + 0x78) * 4);
      }
      else {
        *(undefined4 *)(&DAT_ffffff8008ad2150 + lVar5) =
             *(undefined4 *)(&DAT_ffffff80086f6e30 + (ulong)*(byte *)(param_1 + 0x78) * 4);
      }
      lVar1 = (long)iVar4 * 0x20;
      local_28[0] = (ulong)*(uint *)(lVar1 + -0x7ff752deb4) << 0x20;
      local_28[2] = (long)CONCAT14(bVar2 == 0,(uint)uVar3);
      *(undefined8 *)(lVar1 + -0x7ff752dea8) =
           *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x9d8) + 0x10);
      local_8 = (ulong)param_4;
      local_10 = CONCAT44(param_3,(uint)*(byte *)(param_1 + 0x78));
      FUN_ffffff800841d038(lVar5 + -0x7ff752deb8,local_28);
      return;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 8);
  FUN_ffffff80080fcfec(s_ERR__sunxi_udc_dma_request_faile_ffffff80087cece0);
  return;
}

