// 功能：功能未能确认；可见将 param_2 写入 lVar3 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff8008035768
// address: 0xffffff8008035768
// body: available
// range: 0xffffff8008035768-0xffffff80080357db inclusive
// range: 0xffffff80080357e0-0xffffff80080358d3 inclusive
// range: 0xffffff80080358d8-0xffffff80080358fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008035768(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008045b98();
  if (lVar3 == 0) {
    return -0xc;
  }
  lVar6 = sp_el0;
  lVar6 = *(long *)(lVar6 + 0x5c0);
  if (param_1 == -1) {
LAB_ffffff80080357e0:
    if (param_2 == -1) {
LAB_ffffff8008035824:
      iVar4 = *(int *)(lVar6 + 4);
    }
    else {
      *(int *)(lVar3 + 0x14) = param_2;
      iVar2 = *(int *)(lVar6 + 4);
joined_r0xffffff80080358cc:
      iVar4 = param_2;
      if (param_2 != iVar2) {
        if ((param_2 != *(int *)(lVar6 + 0x14)) && (param_2 != *(int *)(lVar6 + 0xc))) {
          cVar1 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar6 + 0x58),7);
          if (cVar1 == '\0') goto LAB_ffffff80080357d4;
          goto LAB_ffffff8008035824;
        }
        iVar4 = iVar2;
      }
    }
    if ((*(int *)(lVar3 + 4) == iVar4) ||
       (iVar2 = FUN_ffffff8008035098(*(int *)(lVar3 + 4),lVar3 + 0x50), -1 < iVar2)) {
      if ((param_1 != -1) || ((param_2 != -1 && (param_2 != *(int *)(lVar6 + 4)))))
      goto LAB_ffffff8008035848;
      uVar5 = *(undefined4 *)(lVar3 + 0x14);
      goto LAB_ffffff8008035850;
    }
  }
  else {
    *(int *)(lVar3 + 4) = param_1;
    if (param_1 != *(int *)(lVar6 + 4)) {
      if ((param_1 == *(int *)(lVar6 + 0x14)) ||
         (cVar1 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar6 + 0x58),7), cVar1 != '\0'))
      goto LAB_ffffff80080357e0;
LAB_ffffff80080357d4:
      lVar6 = -1;
      goto LAB_ffffff800803586c;
    }
    if (param_2 != -1) {
      *(int *)(lVar3 + 0x14) = param_2;
      iVar2 = *(int *)(lVar6 + 4);
      goto joined_r0xffffff80080358cc;
    }
LAB_ffffff8008035848:
    uVar5 = *(undefined4 *)(lVar3 + 0x14);
    *(undefined4 *)(lVar3 + 0xc) = uVar5;
LAB_ffffff8008035850:
    *(undefined4 *)(lVar3 + 0x1c) = uVar5;
    iVar2 = FUN_ffffff8008232ca8(lVar3,lVar6,2);
    if (-1 < iVar2) {
      iVar2 = FUN_ffffff8008045c20(lVar3);
      return (long)iVar2;
    }
  }
  lVar6 = (long)iVar2;
LAB_ffffff800803586c:
  FUN_ffffff8008045e30(lVar3);
  return lVar6;
}

