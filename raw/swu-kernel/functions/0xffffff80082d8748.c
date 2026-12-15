// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082d8748
// address: 0xffffff80082d8748
// body: available
// range: 0xffffff80082d8748-0xffffff80082d890b inclusive
// range: 0xffffff80082d8910-0xffffff80082d896b inclusive
// range: 0xffffff80082d8970-0xffffff80082d8adf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80082d8748(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  uint uVar13;
  int iVar14;
  undefined **local_8;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x50);
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_dma_map_ffffff80086cd330,0xfc);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae1a0,0x50);
  }
  else {
    if (param_1 < 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0x94);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae1c8,param_1);
    }
    else {
      uVar5 = FUN_ffffff80083a7940(param_1);
      if (uVar5 < 0xfffffffffffff001) {
        uVar6 = FUN_ffffff80083a6ca0(uVar5,_DAT_ffffff8008abdec0);
        if (uVar6 < 0xfffffffffffff001) {
          puVar7 = (undefined8 *)FUN_ffffff80083a6920(uVar6,2);
          if ((puVar7 == (undefined8 *)0x0) || ((undefined8 *)0xfffffffffffff000 < puVar7)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0xa3);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ae258);
          }
          else {
            plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
            if (plVar8 == (long *)0x0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0xa9);
              FUN_ffffff80080fcfec(&DAT_ffffff80087ae228);
            }
            else {
              iVar3 = FUN_ffffff80082806b8(plVar8,*(undefined4 *)(puVar7 + 1),0x24000c0);
              if (iVar3 == 0) {
                puVar12 = (ulong *)*puVar7;
                puVar11 = (ulong *)*plVar8;
                if (*(int *)(puVar7 + 1) != 0) {
                  uVar13 = 0;
                  do {
                    uVar9 = *puVar12;
                    uVar13 = uVar13 + 1;
                    uVar1 = *(undefined4 *)((long)puVar12 + 0xc);
                    *(int *)(puVar11 + 1) = (int)puVar12[1];
                    *(undefined4 *)((long)puVar11 + 0xc) = uVar1;
                    *puVar11 = uVar9 & 0xfffffffffffffffc | *puVar11 & 3;
                    puVar11 = (ulong *)FUN_ffffff800827fcd8(puVar11);
                    puVar12 = (ulong *)FUN_ffffff800827fcd8(puVar12);
                  } while (uVar13 < *(uint *)(puVar7 + 1));
                  puVar11 = (ulong *)*plVar8;
                }
                lVar10 = _DAT_ffffff8008abdec0;
                iVar3 = (int)plVar8[1];
                if ((_DAT_ffffff8008abdec0 == 0) ||
                   (local_8 = *(undefined ***)(_DAT_ffffff8008abdec0 + 0x218),
                   local_8 == (undefined **)0x0)) {
                  local_8 = &PTR_FUN_ffffff80089c80f8;
                }
                iVar14 = 0;
                puVar12 = puVar11;
                if (0 < iVar3) {
                  do {
                    iVar14 = iVar14 + 1;
                    puVar12 = (ulong *)FUN_ffffff800827fcd8(puVar12);
                  } while (iVar3 != iVar14);
                }
                iVar3 = (*(code *)local_8[6])(lVar10,puVar11,iVar3,2,0x20);
                if (iVar3 < 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80082d89d8);
                  (*pcVar2)();
                }
                if (iVar3 == 1) {
                  lVar10 = *plVar8;
                  *(int *)(lVar4 + 0x10) = param_1;
                  *(ulong *)(lVar4 + 0x18) = uVar5;
                  *(ulong *)(lVar4 + 0x20) = uVar6;
                  *(long **)(lVar4 + 0x28) = plVar8;
                  *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar10 + 0x10);
                  return lVar4;
                }
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0xc0);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ae240,iVar3);
                FUN_ffffff8008280070(plVar8);
              }
              else {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0xae);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ae228);
              }
              FUN_ffffff8008151e68(plVar8);
            }
            FUN_ffffff80083a6990(uVar6,puVar7,2);
          }
          FUN_ffffff80083a6bf8(uVar5,uVar6);
          FUN_ffffff80083a79b0(uVar5);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0x9e);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ae208);
          FUN_ffffff80083a79b0(uVar5);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_dma_map_core_ffffff80086cd340,0x99);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae1e8,param_1);
      }
    }
    FUN_ffffff8008151e68(lVar4);
  }
  return 0;
}

