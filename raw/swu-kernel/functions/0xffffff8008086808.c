// 功能：功能未能确认；检查 local_10 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008086808
// address: 0xffffff8008086808
// body: available
// range: 0xffffff8008086808-0xffffff8008086a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008086808(ulong *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = 0;
  puVar6 = (ulong *)FUN_ffffff8008150d68
                              (-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3,
                               0x24080c0);
  if (puVar6 == (ulong *)0x0) {
    return (ulong *)0x0;
  }
  FUN_ffffff8008021198();
  if (param_1 == (ulong *)0x0) {
    param_1 = &DAT_ffffff80089bd8c8;
  }
  if ((DAT_ffffff80089bd8c8 & 0xf & *param_1) == 0) {
    iVar9 = 0;
    if (0 < (int)param_2) goto LAB_ffffff800808688c;
  }
  else {
    iVar9 = 1;
    FUN_ffffff800826f480(0,&local_10);
    if (1 < (int)param_2) {
LAB_ffffff800808688c:
      if ((local_10 & 1) != 0) {
        iVar1 = 0;
        if (iVar9 != 0) {
          iVar1 = (int)param_2 / iVar9;
        }
        local_8 = DAT_ffffff80089bd8c8 & 0xf & *param_1;
        local_18 = param_2 - iVar1 * iVar9;
        iVar9 = 0;
        iVar3 = FUN_ffffff800828b4a8(local_8);
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar3 / iVar1;
        }
        do {
          if (local_18 == 0) {
            iVar3 = iVar2;
          }
          else {
            iVar3 = iVar2 + 1;
            local_18 = local_18 + -1;
          }
          if (0 < iVar3) {
            while (uVar7 = FUN_ffffff80082858d0(&local_8,4,0), (int)uVar7 < DAT_ffffff80089bda00) {
              FUN_ffffff800826f450(uVar7 & 0xffffffff,&local_8);
              FUN_ffffff800826f480(uVar7 & 0xffffffff,puVar6 + iVar9);
              iVar3 = iVar3 + -1;
              if (iVar3 == 0) break;
              iVar4 = -1;
              while( true ) {
                uVar8 = FUN_ffffff80082858d0
                                  ((-(uVar7 >> 0x1f & 1) & 0xffffffe000000000 |
                                   (uVar7 & 0xffffffff) << 5) - 0x7ff75608e0,4,(long)(iVar4 + 1));
                iVar4 = (int)uVar8;
                if (DAT_ffffff80089bda00 <= iVar4) break;
                iVar5 = FUN_ffffff800826f4f0(uVar8,&local_8);
                if (iVar5 != 0) {
                  FUN_ffffff800826f480(uVar8 & 0xffffffff,puVar6 + iVar9);
                  iVar3 = iVar3 + -1;
                  if (iVar3 == 0) goto LAB_ffffff8008086990;
                }
              }
            }
          }
LAB_ffffff8008086990:
          iVar9 = iVar9 + 1;
        } while ((iVar9 < (int)param_2 && iVar1 != iVar9) &&
                 ((int)param_2 <= iVar9 || iVar9 <= iVar1));
      }
      goto LAB_ffffff80080869a4;
    }
  }
  if ((local_10 & 1) != 0) {
    *puVar6 = DAT_ffffff80089bd8c8;
    FUN_ffffff8008021cd8();
    return puVar6;
  }
LAB_ffffff80080869a4:
  FUN_ffffff8008021cd8();
  return puVar6;
}

