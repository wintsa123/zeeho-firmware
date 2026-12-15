// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_ffffff800812a520
// address: 0xffffff800812a520
// body: available
// range: 0xffffff800812a520-0xffffff800812a5a3 inclusive
// range: 0xffffff800812a5a8-0xffffff800812a5c3 inclusive
// range: 0xffffff800812a5c8-0xffffff800812a6fb inclusive
// range: 0xffffff800812a700-0xffffff800812a743 inclusive
// range: 0xffffff800812a748-0xffffff800812a773 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800812a520(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == (undefined8 *)*param_2) {
    if (*(char *)(param_2 + 0xd) == '\0') {
      lVar7 = param_2[0xc];
      local_8 = param_2[6];
      uVar9 = local_8 & 0xfffffffffffffc00;
      uVar6 = *(long *)(lVar7 + 0x48) + *(long *)(lVar7 + 0x58);
      uVar8 = param_2[7] + 0x400 & 0xfffffffffffffc00;
      if (uVar9 + 0x400 < uVar6) {
        uVar6 = uVar9 + 0x400;
      }
      if (uVar8 <= uVar9) {
        puVar2 = (undefined8 *)sp_el0;
        while ((((uVar9 & 0x7fff) != 0 || (((uint)*puVar2 >> 1 & 1) == 0)) ||
               (*(int *)(param_2 + 9) != 0))) {
          if (*(char *)(lVar7 + 0x5ad) == '\0') {
            lVar4 = FUN_ffffff80081069b0(uVar9,uVar6,lVar7);
          }
          else {
            lVar4 = (uVar9 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000;
          }
          if ((lVar4 != 0) &&
             (((*(char *)((long)param_2 + 0x4d) != '\0' ||
               (((*(int *)(lVar4 + 0x18) != -0x80 || (*(ulong *)(lVar4 + 0x30) < 10)) &&
                (iVar3 = FUN_ffffff8008106098
                                   (lVar4,lVar4 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 +
                                                  0x4100000000 >> 6,2,7), iVar3 == 1 || iVar3 == 4))
               )) && ((*(char *)((long)param_2 + 0x4c) != '\0' ||
                      (lVar4 = FUN_ffffff8008106098
                                         (lVar4,lVar4 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 +
                                                        0x4100000000 >> 6,3,1), lVar4 == 0)))))) {
            FUN_ffffff8008129848(param_2,&local_8,uVar6,param_2,0);
            if (((ulong)param_2[5] <= (ulong)param_2[4]) || (*(char *)(param_2 + 0xd) != '\0')) {
              if (uVar6 <= local_8) {
                local_8 = uVar9 - 0x400;
              }
              goto LAB_ffffff800812a6e8;
            }
            if (local_8 < uVar6) goto LAB_ffffff800812a6e8;
          }
          local_8 = uVar9 - 0x400;
          if (local_8 < uVar8) goto LAB_ffffff800812a6e8;
          uVar6 = uVar9;
          uVar9 = local_8;
        }
        *(undefined1 *)(param_2 + 0xd) = 1;
      }
LAB_ffffff800812a6e8:
      FUN_ffffff8008129500(param_2);
      param_2[6] = local_8;
    }
    if (param_2 == (undefined8 *)*param_2) {
      return (long *)0x0;
    }
  }
  plVar5 = (long *)*param_2;
  lVar7 = *plVar5;
  plVar1 = (long *)plVar5[1];
  *(long **)(lVar7 + 8) = plVar1;
  *plVar1 = lVar7;
  *plVar5 = (long)&DAT_dead000000000100;
  plVar5[1] = (long)&DAT_dead000000000200;
  param_2[4] = param_2[4] + -1;
  return plVar5 + -4;
}

