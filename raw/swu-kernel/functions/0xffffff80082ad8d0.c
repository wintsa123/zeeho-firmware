// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082ad8d0
// address: 0xffffff80082ad8d0
// body: available
// range: 0xffffff80082ad8d0-0xffffff80082ad9ab inclusive
// range: 0xffffff80082ad9b0-0xffffff80082ad9d3 inclusive
// range: 0xffffff80082ad9d8-0xffffff80082adaab inclusive
// range: 0xffffff80082adab0-0xffffff80082adaf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082ad8d0(long param_1,undefined2 *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined2 *puVar7;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  local_4 = 0;
  if (param_1 == 0) {
    puVar7 = &DAT_ffffff8008782a00;
  }
  else {
    puVar7 = *(undefined2 **)(param_1 + 0x50);
    if (puVar7 == (undefined2 *)0x0) {
      puVar7 = *(undefined2 **)(param_1 + 0x10);
    }
    if ((*(long *)(param_1 + 0x230) != 0) &&
       (uVar3 = FUN_ffffff80082aeed0(param_1,param_2,param_3,&local_4),
       uVar3 != 0 && uVar3 != 0xfffffffffffffffe)) {
LAB_ffffff80082ad940:
      if (0xfffffffffffff000 < uVar3) {
        return uVar3;
      }
      if (param_2 != (undefined2 *)0x0) {
        puVar7 = param_2;
      }
      iVar2 = FUN_ffffff80082acbb0(uVar3,puVar7);
      if (iVar2 < 0) {
        return (long)iVar2;
      }
      iVar2 = FUN_ffffff80082ab5b0(uVar3,local_4,param_4);
      if (iVar2 < 0) {
        FUN_ffffff80082ace08(uVar3);
        return (long)iVar2;
      }
      return uVar3;
    }
  }
  lVar4 = FUN_ffffff80082aad80(param_1);
  if (lVar4 != 0) {
    plVar6 = (long *)(lVar4 + 0x18);
    lVar4 = *(long *)(lVar4 + 0x18);
    while (lVar4 != 0) {
      if ((param_3 == (int)plVar6[3]) &&
         ((plVar6[2] == 0 ||
          ((param_2 != (undefined2 *)0x0 &&
           (iVar2 = FUN_ffffff8008270830(plVar6[2],param_2), iVar2 == 0)))))) {
        puVar5 = (undefined8 *)FUN_ffffff80082a8ee0(lVar4,FUN_ffffff80082a97b8);
        if (puVar5 == (undefined8 *)0x0) {
          FUN_ffffff8008371618(param_1,s_cannot_find_GPIO_chip__s_ffffff80087a9880,*plVar6);
          return 0xffffffffffffffed;
        }
        uVar1 = *(ushort *)(plVar6 + 1);
        if (*(ushort *)((long)puVar5 + 0x84) <= uVar1) {
          FUN_ffffff8008371618
                    (param_1,s_requested_GPIO__d_is_out_of_rang_ffffff80087a98a0,param_3,
                     *(ushort *)((long)puVar5 + 0x84),*puVar5);
          return 0xffffffffffffffea;
        }
        if (uVar1 < *(ushort *)(puVar5[1] + 0x344)) {
          uVar3 = *(long *)(puVar5[1] + 0x338) + (ulong)uVar1 * 0x20;
        }
        else {
          uVar3 = 0xffffffffffffffea;
        }
        local_4 = *(undefined4 *)((long)plVar6 + 0x1c);
        goto LAB_ffffff80082ad940;
      }
      plVar6 = plVar6 + 4;
      lVar4 = *plVar6;
    }
  }
  return 0xfffffffffffffffe;
}

