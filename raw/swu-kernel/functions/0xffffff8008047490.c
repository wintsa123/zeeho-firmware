// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008047490
// address: 0xffffff8008047490
// body: available
// range: 0xffffff8008047490-0xffffff800804759b inclusive
// range: 0xffffff80080475a0-0xffffff80080475cb inclusive
// range: 0xffffff80080475d0-0xffffff800804762b inclusive
// range: 0xffffff8008047630-0xffffff800804766b inclusive
// range: 0xffffff8008047670-0xffffff800804769b inclusive
// range: 0xffffff80080476a0-0xffffff80080476a3 inclusive
// range: 0xffffff80080476a8-0xffffff80080476c3 inclusive
// range: 0xffffff80080476c8-0xffffff800804771b inclusive
// range: 0xffffff8008047720-0xffffff8008047723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008047490(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 2);
  puVar3 = (undefined8 *)sp_el0;
  do {
    while( true ) {
      puVar3[3] = 1;
      DataMemoryBarrier(2,3);
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      cVar6 = FUN_ffffff8008042b98();
      while( true ) {
        if (cVar6 != '\0') {
          puVar3[3] = 0;
          iVar7 = *(int *)(puVar3 + 2);
          *(int *)(puVar3 + 2) = iVar7 + -1;
          if ((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if ((*(code **)(lVar8 + 0x38) == (code *)0x0) || (param_1[1] == 0)) {
            FUN_ffffff8008151e68(param_1);
            return 0;
          }
          uVar2 = *param_1;
          uVar1 = uVar2 + 0x3f;
          if (-1 < (int)uVar2) {
            uVar1 = uVar2;
          }
          (**(code **)(lVar8 + 0x38))
                    (uVar2,(uint)((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar1 >> 6] >>
                                 ((ulong)uVar2 & 0x3f)) & 1);
          FUN_ffffff8008151e68(param_1);
          return 0;
        }
        cVar6 = FUN_ffffff8008042bc0();
        if (cVar6 == '\0') break;
        puVar3[3] = 0;
        iVar7 = *(int *)(puVar3 + 2);
        *(int *)(puVar3 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if ((*(code **)(lVar8 + 0x40) == (code *)0x0) || (param_1[1] != 1)) {
          FUN_ffffff8008042df0();
        }
        else {
          lVar4 = tpidr_el1;
          if (*param_1 != *(uint *)(&DAT_ffffff8008978018 + lVar4)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008047724);
            (*pcVar5)();
          }
          (**(code **)(lVar8 + 0x40))();
          param_1[1] = 2;
          FUN_ffffff8008042df0();
        }
        puVar3[3] = 1;
        DataMemoryBarrier(2,3);
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
        cVar6 = FUN_ffffff8008042b98();
      }
      lVar4 = tpidr_el1;
      if (*param_1 != *(uint *)(&DAT_ffffff8008978018 + lVar4)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080476a4);
        (*pcVar5)();
      }
      if (param_1[1] != 0) break;
      puVar3[3] = 0;
      iVar7 = *(int *)(puVar3 + 2);
      *(int *)(puVar3 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      pcVar5 = *(code **)(lVar8 + 0x30);
joined_r0xffffff8008047694:
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(*param_1);
      }
      param_1[1] = 1;
    }
    if (param_1[1] == 2) {
      puVar3[3] = 0;
      iVar7 = *(int *)(puVar3 + 2);
      *(int *)(puVar3 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      pcVar5 = *(code **)(lVar8 + 0x48);
      goto joined_r0xffffff8008047694;
    }
    iVar7 = (**(code **)(lVar8 + 0x18))();
    if (iVar7 == 0) {
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + -1;
      FUN_ffffff800867fc20();
    }
    else {
      puVar3[3] = 0;
      iVar7 = *(int *)(puVar3 + 2);
      *(int *)(puVar3 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      (**(code **)(lVar8 + 0x20))(*param_1);
    }
  } while( true );
}

