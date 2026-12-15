// 功能：功能未能确认；检查条件 *param_4 != 0。
// rea decompile_all
// name: FUN_ffffff80082032a0
// address: 0xffffff80082032a0
// body: available
// range: 0xffffff80082032a0-0xffffff80082033d3 inclusive
// range: 0xffffff80082033d8-0xffffff8008203403 inclusive
// range: 0xffffff8008203408-0xffffff8008203423 inclusive
// range: 0xffffff8008203428-0xffffff80082034db inclusive
// range: 0xffffff80082034e0-0xffffff80082034fb inclusive
// range: 0xffffff8008203500-0xffffff80082035c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082032a0
                (undefined8 param_1,int *param_2,long *param_3,int *param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008203188(param_1,*param_3 + ((long)*param_4 + 2) * 0x20,param_5);
  iVar1 = (int)uVar3;
  if (-1 < iVar1) {
    if (iVar1 == 1) {
      return 1;
    }
    if (iVar1 == 2) {
      while (uVar2 = FUN_ffffff8008201fd0(param_1,param_3,param_4), uVar2 != 0xfffffffe) {
        if ((int)uVar2 < 0) goto LAB_ffffff80082034e0;
        iVar1 = *param_4;
        lVar5 = *param_3;
        lVar4 = ((long)iVar1 + 2) * 0x20;
        if ((*(int *)(lVar5 + lVar4) != *param_2) ||
           (param_2[1] != *(int *)(lVar5 + (long)iVar1 * 0x20 + 0x44))) {
          if (iVar1 != *(int *)(lVar5 + 0x24) + -1) goto LAB_ffffff80082033e8;
          uVar2 = FUN_ffffff80082020e8(param_1,param_3,param_4);
          if (uVar2 != 0) {
            lVar4 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_resolve_collision_ffffff80086b97b8,0x2fc,
                       *(undefined4 *)(lVar4 + 0x408));
            FUN_ffffff8008271810();
            if (uVar2 == 0xfffffffe) {
              uVar2 = 0xffffffea;
            }
            return (ulong)uVar2;
          }
          if (*param_4 != 0) {
            lVar4 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_resolve_collision_ffffff80086b97b8,0x301,
                       *(undefined4 *)(lVar4 + 0x408));
            FUN_ffffff8008271810();
          }
          goto LAB_ffffff8008203520;
        }
        uVar3 = FUN_ffffff8008203188(param_1,lVar5 + lVar4,param_5);
        iVar1 = (int)uVar3;
        if (iVar1 < 0) {
          return uVar3;
        }
        if (iVar1 == 0) goto LAB_ffffff80082033e8;
        if (iVar1 == 1) {
          return 1;
        }
        if (iVar1 != 2) {
          lVar4 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_resolve_collision_ffffff80086b97b8,0x30d,
                     *(undefined4 *)(lVar4 + 0x408));
          FUN_ffffff8008271810();
        }
      }
      if (*param_4 != 0) {
        lVar4 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_resolve_collision_ffffff80086b97b8,0x2d4,
                   *(undefined4 *)(lVar4 + 0x408));
        FUN_ffffff8008271810();
      }
LAB_ffffff8008203520:
      uVar3 = 0;
      *param_4 = -1;
    }
    else {
      local_c = *param_4;
      local_8 = *param_3;
      while (uVar2 = FUN_ffffff80082020e8(param_1,&local_8,&local_c), uVar2 != 0xfffffffe) {
        if ((int)uVar2 < 0) {
LAB_ffffff80082034e0:
          return (ulong)uVar2;
        }
        lVar4 = ((long)local_c + 2) * 0x20;
        if ((*(int *)(local_8 + lVar4) != *param_2) ||
           (*(int *)(local_8 + (long)local_c * 0x20 + 0x44) != param_2[1])) break;
        uVar3 = FUN_ffffff8008203188(param_1,local_8 + lVar4,param_5);
        iVar1 = (int)uVar3;
        if (iVar1 < 0) {
          return uVar3;
        }
        if (iVar1 == 2) break;
        *param_3 = local_8;
        *param_4 = local_c;
        if (iVar1 == 1) {
          return uVar3;
        }
        if (iVar1 != 0) {
          lVar4 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_resolve_collision_ffffff80086b97b8,0x325,
                     *(undefined4 *)(lVar4 + 0x408));
          FUN_ffffff8008271810();
        }
      }
LAB_ffffff80082033e8:
      uVar3 = 0;
    }
  }
  return uVar3;
}

