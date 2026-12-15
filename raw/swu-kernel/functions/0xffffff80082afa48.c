// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008683c10。
// rea decompile_all
// name: FUN_ffffff80082afa48
// address: 0xffffff80082afa48
// body: available
// range: 0xffffff80082afa48-0xffffff80082afafb inclusive
// range: 0xffffff80082afb00-0xffffff80082afbd3 inclusive
// range: 0xffffff80082afbd8-0xffffff80082afc17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082afa48(long *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089f6950 == 0) {
    uVar5 = 0xfffffffe;
  }
  else if (param_1 == (long *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    lVar6 = *param_1;
    lVar7 = *(long *)(lVar6 + 0x330);
    FUN_ffffff8008681820(&DAT_ffffff80089f6958);
    if ((lVar7 == 0) || (*(long *)(lVar6 + 800) == 0)) {
      uVar5 = 0xffffffed;
    }
    else {
      uVar2 = FUN_ffffff8008683c10(0xffffff8008abdde8);
      if (((param_1[1] & 1U) == 0) || (uVar4 = (ulong)param_1[1] >> 2 & 1, (int)uVar4 != 0)) {
        uVar5 = 0xffffffff;
        FUN_ffffff8008684008(0xffffff8008abdde8,uVar2);
      }
      else {
        FUN_ffffff8008684008(0xffffff8008abdde8,uVar2);
        plVar3 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
        if (plVar3 == (long *)0x0) {
          uVar5 = 0xfffffff4;
        }
        else {
          *plVar3 = (long)param_1;
          FUN_ffffff8008071340(plVar3 + 1,s__data_>mutex_ffffff80087a9bc0,0xffffff8008abde28);
          if ((*(long *)(lVar7 + 0x38) == 0) || (*(long *)(lVar7 + 0x40) == 0)) {
            *(undefined1 *)((long)plVar3 + 0x3d) = 0;
          }
          else {
            *(undefined1 *)((long)plVar3 + 0x3d) = param_2;
          }
          if ((*(long *)(lVar7 + 0x88) == 0) ||
             (lVar7 = *(long *)(*(long *)(lVar7 + 0x88) +
                               (long)(int)((long)param_1 - *(long *)(*param_1 + 0x338) >> 5) * 8),
             lVar7 == 0)) {
            lVar7 = -0x7ff7856448;
          }
          uVar1 = FUN_ffffff80082a8dc8(param_1);
          uVar5 = FUN_ffffff8008372750
                            (&PTR_s_or_name_ffffff800883da7d_0xb_ffffff80089f68d8,lVar6 + 8,0,plVar3
                             ,&PTR_DAT_ffffff80089f6980,lVar7,uVar1);
          if (uVar5 < 0xfffffffffffff001) {
            FUN_ffffff800826f480(2,param_1 + 1);
            FUN_ffffff8008681908(&DAT_ffffff80089f6958);
            return uVar4;
          }
          uVar5 = uVar5 & 0xffffffff;
          FUN_ffffff8008151e68(plVar3);
        }
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff80089f6958);
  }
  return uVar5;
}

