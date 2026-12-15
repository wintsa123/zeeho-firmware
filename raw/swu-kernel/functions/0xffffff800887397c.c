// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff800887397c
// address: 0xffffff800887397c
// body: available
// range: 0xffffff800887397c-0xffffff8008873afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800887397c(long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long local_8;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    puVar1 = (undefined *)(param_1 + 0x10);
    *(undefined **)(param_1 + 0x10) = puVar1;
    puVar5 = PTR_DAT_ffffff8008891e10;
    PTR_DAT_ffffff8008891e10 = puVar1;
    *(undefined ***)(param_1 + 0x10) = &PTR_DAT_ffffff8008891e08;
    *(undefined **)(param_1 + 0x18) = puVar5;
    *(undefined **)puVar5 = puVar1;
  }
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x28);
  iVar6 = FUN_ffffff8008270990(uVar11);
  if (param_2 != 0) {
    lVar10 = (long)iVar6;
    iVar7 = FUN_ffffff8008270a20(param_2,uVar11,lVar10);
    if (iVar7 == 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      plVar4 = *(long **)(param_1 + 0x18);
      *(long **)(lVar3 + 8) = plVar4;
      *plVar4 = lVar3;
      puVar1 = PTR_DAT_ffffff8008891e08;
      plVar4 = (long *)(PTR_DAT_ffffff8008891e08 + 8);
      PTR_DAT_ffffff8008891e08 = (undefined *)(param_1 + 0x10);
      *plVar4 = param_1 + 0x10;
      *(undefined **)(param_1 + 0x10) = puVar1;
      *(undefined ***)(param_1 + 0x18) = &PTR_DAT_ffffff8008891e08;
      if (*(char *)(param_2 + lVar10) == '\0' || *(char *)(param_2 + lVar10) == ',') {
        *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      }
      else {
        lVar3 = param_2 + lVar10 + 1;
        uVar8 = FUN_ffffff8008279898(lVar3,&local_8,10);
        *(undefined4 *)(param_1 + 0x20) = uVar8;
        if ((*(char *)(param_2 + lVar10) == '.') && (lVar3 != local_8)) {
          iVar7 = FUN_ffffff80082786c8(lVar3,&DAT_ffffff80087b44e8);
          iVar6 = iVar6 + 1 + iVar7;
        }
        else {
          iVar6 = 0;
          *(undefined4 *)(param_1 + 0x20) = 0xfffffffd;
        }
      }
      iVar7 = *(int *)(param_1 + 0x30);
      if (*(char *)(param_2 + iVar6) == ',') {
        iVar6 = iVar6 + 1;
      }
      if (iVar7 != 0) {
        iVar9 = FUN_ffffff8008270990(param_2 + iVar6);
        iVar2 = iVar9 + 1;
        if (iVar7 < iVar9 + 1) {
          iVar2 = iVar7;
        }
        FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x28),param_2 + iVar6,(long)iVar2);
        *(undefined1 *)(*(long *)(param_1 + 0x28) + (long)*(int *)(param_1 + 0x30) + -1) = 0;
      }
    }
  }
  return 0;
}

