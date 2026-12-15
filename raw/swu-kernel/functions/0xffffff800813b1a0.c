// 功能：功能未能确认；检查 param_3 与掩码 0xfffffffffcfffff0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800813b1a0
// address: 0xffffff800813b1a0
// body: available
// range: 0xffffff800813b1a0-0xffffff800813b31b inclusive
// range: 0xffffff800813b320-0xffffff800813b38f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800813b1a0(ulong param_1,long param_2,ulong param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong *local_8;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  uVar9 = (uint)param_3;
  uVar2 = param_3;
  if ((*(uint *)(lVar4 + 0x3c0) & 0x400000) == 0) {
    uVar2 = 0;
  }
  if (((uVar9 & 0x3000000) == 0x3000000) || ((param_1 & 0xfff) != 0)) {
    return -0x16;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = (param_2 + 0xfffU & 0xfffffffffffff000) + param_1;
  if (uVar1 <= param_1) {
    return -0xc;
  }
  if ((param_3 & 0xfffffffffcfffff0) != 0) {
    return -0x16;
  }
  iVar5 = FUN_ffffff8008681e38(*(long *)(lVar4 + 0x358) + 0x68);
  if (iVar5 != 0) {
    return -4;
  }
  if ((param_4 == -1) || (param_4 == 0)) {
    lVar4 = sp_el0;
    puVar6 = (ulong *)FUN_ffffff8008136b70(*(undefined8 *)(lVar4 + 0x358),param_1);
    if (puVar6 != (ulong *)0x0) {
      local_8 = (ulong *)puVar6[3];
      if ((uVar9 >> 0x18 & 1) == 0) {
        if (*puVar6 <= param_1) {
          if ((uVar9 >> 0x19 & 1) == 0) {
            uVar7 = puVar6[10];
            if (*puVar6 < param_1) {
              local_8 = puVar6;
            }
            goto LAB_ffffff800813b284;
          }
          goto LAB_ffffff800813b334;
        }
      }
      else {
        param_1 = *puVar6;
        if (param_1 < uVar1) {
          uVar7 = puVar6[10];
          if (((uint)uVar7 >> 8 & 1) == 0) goto LAB_ffffff800813b334;
LAB_ffffff800813b284:
          param_3 = param_3 & 0xfffffffffcffffff;
          while( true ) {
            uVar8 = param_3;
            if (((uVar2 & 1) != 0) && (uVar8 = param_3 | 4, (uVar7 & 0x40) == 0)) {
              uVar8 = param_3;
            }
            if ((uVar8 & 7 & (uVar7 >> 4 ^ 0xffffffffffffffff)) != 0) {
              iVar5 = -0xd;
              goto LAB_ffffff800813b338;
            }
            uVar3 = uVar1;
            if (puVar6[1] < uVar1) {
              uVar3 = puVar6[1];
            }
            iVar5 = FUN_ffffff800813af10
                              (puVar6,&local_8,param_1,uVar3,uVar7 & 0xfffffffffffffff8 | uVar8 & 7)
            ;
            if (iVar5 != 0) goto LAB_ffffff800813b338;
            param_1 = uVar3;
            if (uVar3 < local_8[1]) {
              param_1 = local_8[1];
            }
            if (uVar1 <= param_1) goto LAB_ffffff800813b338;
            puVar6 = (ulong *)local_8[2];
            if ((puVar6 == (ulong *)0x0) || (param_1 != *puVar6)) break;
            uVar7 = puVar6[10];
          }
        }
      }
    }
    iVar5 = -0xc;
  }
  else {
LAB_ffffff800813b334:
    iVar5 = -0x16;
  }
LAB_ffffff800813b338:
  lVar4 = sp_el0;
  FUN_ffffff8008071a58(*(long *)(lVar4 + 0x358) + 0x68);
  return iVar5;
}

