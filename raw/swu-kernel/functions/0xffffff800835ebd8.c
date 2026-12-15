// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800835ebd8
// address: 0xffffff800835ebd8
// body: available
// range: 0xffffff800835ebd8-0xffffff800835ed8b inclusive
// range: 0xffffff800835ed90-0xffffff800835edfb inclusive
// range: 0xffffff800835ee00-0xffffff800835ee8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800835ebd8(int param_1,long param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong *puVar12;
  ulong *puVar13;
  uint uVar14;
  undefined **local_8;
  
  FUN_ffffff8008014090();
  if (param_1 < 0) {
    iVar3 = -1;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b62e0,param_1);
  }
  else {
    uVar5 = FUN_ffffff80083a7940(param_1);
    if (0xfffffffffffff000 < uVar5) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b6308,param_1);
      return -1;
    }
    uVar6 = FUN_ffffff80083a6ca0(uVar5,_DAT_ffffff8008acfc48);
    if (uVar6 < 0xfffffffffffff001) {
      puVar7 = (undefined8 *)FUN_ffffff80083a6920(uVar6,2);
      if ((puVar7 == (undefined8 *)0x0) || ((undefined8 *)0xfffffffffffff000 < puVar7)) {
        iVar3 = -1;
        FUN_ffffff80080fcfec(&DAT_ffffff80087b6388);
      }
      else {
        plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
        if (plVar8 == (long *)0x0) {
          iVar3 = -1;
          FUN_ffffff80080fcfec(&DAT_ffffff80087b6350);
        }
        else {
          iVar3 = FUN_ffffff80082806b8(plVar8,*(undefined4 *)(puVar7 + 1),0x24000c0);
          if (iVar3 == 0) {
            puVar13 = (ulong *)*puVar7;
            puVar12 = (ulong *)*plVar8;
            if (*(int *)(puVar7 + 1) != 0) {
              uVar14 = 0;
              do {
                uVar10 = *puVar13;
                uVar14 = uVar14 + 1;
                uVar1 = *(undefined4 *)((long)puVar13 + 0xc);
                *(int *)(puVar12 + 1) = (int)puVar13[1];
                *(undefined4 *)((long)puVar12 + 0xc) = uVar1;
                *puVar12 = *puVar12 & 3 | uVar10 & 0xfffffffffffffffc;
                puVar12 = (ulong *)FUN_ffffff800827fcd8(puVar12);
                puVar13 = (ulong *)FUN_ffffff800827fcd8(puVar13);
              } while (uVar14 < *(uint *)(puVar7 + 1));
              puVar12 = (ulong *)*plVar8;
            }
            lVar9 = _DAT_ffffff8008acfc48;
            iVar4 = (int)plVar8[1];
            if ((_DAT_ffffff8008acfc48 == 0) ||
               (local_8 = *(undefined ***)(_DAT_ffffff8008acfc48 + 0x218),
               local_8 == (undefined **)0x0)) {
              local_8 = &PTR_FUN_ffffff80089c80f8;
            }
            iVar11 = 0;
            puVar13 = puVar12;
            if (0 < iVar4) {
              do {
                iVar11 = iVar11 + 1;
                puVar13 = (ulong *)FUN_ffffff800827fcd8(puVar13);
              } while (iVar4 != iVar11);
            }
            iVar4 = (*(code *)local_8[6])(lVar9,puVar12,iVar4,2,0x20);
            if (iVar4 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800835ee18);
              (*pcVar2)();
            }
            if (iVar4 == 1) {
              lVar9 = *plVar8;
              *(int *)(param_2 + 0x10) = param_1;
              *(ulong *)(param_2 + 0x18) = uVar5;
              *(ulong *)(param_2 + 0x20) = uVar6;
              *(long **)(param_2 + 0x28) = plVar8;
              *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(lVar9 + 0x10);
              return 0;
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087b6368,iVar4);
            FUN_ffffff8008280070(plVar8);
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b6350);
          }
          FUN_ffffff8008151e68(plVar8);
        }
        FUN_ffffff80083a6990(uVar6,puVar7,2);
      }
      FUN_ffffff80083a6bf8(uVar5,uVar6);
    }
    else {
      iVar3 = -1;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b6330);
    }
    FUN_ffffff80083a79b0(uVar5);
  }
  return iVar3;
}

