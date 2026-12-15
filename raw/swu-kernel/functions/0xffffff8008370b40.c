// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008acffa0 是否为空。
// rea decompile_all
// name: FUN_ffffff8008370b40
// address: 0xffffff8008370b40
// body: available
// range: 0xffffff8008370b40-0xffffff8008370cdb inclusive
// range: 0xffffff8008370ce0-0xffffff8008370d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008370b40(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  if (param_1[0x11] != 0) {
    FUN_ffffff8008045050(*(long *)(param_1[0x11] + 0x90) + 0xf8,2,param_1);
  }
  FUN_ffffff800837f7c0(param_1);
  if (lVar4 != 0) {
    FUN_ffffff800867b468(param_1[1] + 0x28);
  }
  if (*(uint *)(param_1 + 0x48) >> 0x14 == 0) {
LAB_ffffff8008370ba8:
    if (param_1[0x50] != 0) {
LAB_ffffff8008370bb4:
      FUN_ffffff8008370530(param_1);
      FUN_ffffff8008681820(*(long *)(param_1[0x50] + 0x78) + 0x78);
      lVar2 = param_1[0x50];
      plVar1 = (long *)(*(long *)(lVar2 + 0x78) + 0x68);
      plVar3 = (long *)*plVar1;
      if (plVar3 != plVar1) {
        do {
          if ((code *)plVar3[4] != (code *)0x0) {
            (*(code *)plVar3[4])(param_1,plVar3);
            lVar2 = param_1[0x50];
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)(*(long *)(lVar2 + 0x78) + 0x68));
      }
      FUN_ffffff800867b468(param_1 + 0x4c);
      FUN_ffffff8008681908(*(long *)(param_1[0x50] + 0x78) + 0x78);
    }
    if (param_1 == (long *)0x0) goto LAB_ffffff8008370c40;
  }
  else {
    FUN_ffffff800837e3a8(param_1);
    if (param_1[0x50] == 0) {
      lVar2 = _DAT_ffffff8008acff98;
    }
    else {
      lVar2 = *(long *)(param_1[0x50] + 0x20);
    }
    if (lVar2 != 0) {
      FUN_ffffff800827cc18
                (auStack_10,s__u__u_ffffff8008794770,*(uint *)(param_1 + 0x48) >> 0x14,
                 *(uint *)(param_1 + 0x48) & 0xfffff);
      FUN_ffffff80081da4f0(lVar2,auStack_10);
    }
    if (param_1 == (long *)0x0) goto LAB_ffffff8008370ba8;
    FUN_ffffff80081d9c48(param_1 + 2,&PTR_DAT_ffffff8008a48eb0,0);
    if (param_1[0x50] != 0) goto LAB_ffffff8008370bb4;
  }
  FUN_ffffff80081d9c48(param_1 + 2,&PTR_PTR_ffffff8008a48ed0,0);
LAB_ffffff8008370c40:
  FUN_ffffff800836ff20(param_1);
  FUN_ffffff8008374808(param_1);
  FUN_ffffff8008388230(param_1);
  FUN_ffffff8008375258(param_1);
  FUN_ffffff800837c030(param_1);
  if (_DAT_ffffff8008acffa0 != (code *)0x0) {
    (*_DAT_ffffff8008acffa0)(param_1);
  }
  if (param_1[0x11] != 0) {
    FUN_ffffff8008045050(*(long *)(param_1[0x11] + 0x90) + 0xf8,3,param_1);
  }
  FUN_ffffff80082755e0(param_1 + 2,1);
  lVar2 = param_1[5];
  FUN_ffffff8008273ed8(param_1 + 2);
  FUN_ffffff8008370a70(param_1 + 0x50,lVar2);
  if (lVar4 != 0) {
    FUN_ffffff8008273d80(lVar4 + 0x10);
  }
  return;
}

