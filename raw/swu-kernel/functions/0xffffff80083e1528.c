// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_ffffff80083e1528
// address: 0xffffff80083e1528
// body: available
// range: 0xffffff80083e1528-0xffffff80083e15c3 inclusive
// range: 0xffffff80083e15c8-0xffffff80083e16a3 inclusive
// range: 0xffffff80083e16a8-0xffffff80083e1753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083e1528(long param_1,int param_2,long *param_3,int param_4)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  puVar1 = (uint *)*param_3;
  lVar2 = param_3[1];
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1218) <= param_2)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_read_vid_hdr_ffffff80086f4560,0x3fe,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar6 = FUN_ffffff80083e0db8
                    (param_1,lVar2,param_2,*(undefined4 *)(param_1 + 0x1254),
                     *(int *)(param_1 + 0x1258) + 0x40);
  if ((iVar6 == 0 || iVar6 == 5) || iVar6 == -0x4a) {
    uVar3 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    if (uVar3 == 0x55424921) {
      uVar7 = FUN_ffffff800828b688(0xffffffff,puVar1,0x3c);
      uVar3 = (puVar1[0xf] & 0xff00ff00) >> 8 | (puVar1[0xf] & 0xff00ff) << 8;
      if (uVar7 != (uVar3 >> 0x10 | uVar3 << 0x10)) {
        if (param_4 != 0) {
          FUN_ffffff80083e7bb8
                    (param_1,s_bad_CRC_at_PEB__d__calculated____ffffff80087c6f68,param_2,uVar7);
          FUN_ffffff80083e8358(puVar1);
        }
        if (iVar6 == 0) {
          return 3;
        }
        return 4;
      }
      iVar8 = FUN_ffffff80083e0870(param_1,puVar1);
      if (iVar8 == 0) {
        bVar5 = iVar6 == 0;
        iVar6 = 5;
        if (bVar5) {
          iVar6 = 0;
        }
      }
      else {
        iVar6 = -0x16;
        FUN_ffffff80083e7c88(param_1,s_validation_failed_for_PEB__d_ffffff80087c6f18,param_2);
      }
    }
    else {
      if (iVar6 == -0x4a) {
        return 4;
      }
      iVar8 = FUN_ffffff80083e7a48(puVar1,0xffffffff,0x40);
      if (iVar8 == 0) {
        if (param_4 == 0) {
          return 3;
        }
        iVar6 = 3;
        FUN_ffffff80083e7bb8
                  (param_1,s_bad_magic_number_at_PEB__d___08x_ffffff80087c6ea0,param_2,uVar3,
                   0x55424921);
        FUN_ffffff80083e8358(puVar1);
      }
      else {
        if (param_4 != 0) {
          FUN_ffffff80083e7bb8(param_1,s_no_VID_header_found_at_PEB__d__o_ffffff80087c6f38,param_2);
        }
        iVar6 = (iVar6 != 0) + 1;
      }
    }
  }
  return iVar6;
}

