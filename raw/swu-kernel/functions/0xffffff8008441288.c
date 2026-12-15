// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008441288
// address: 0xffffff8008441288
// body: available
// range: 0xffffff8008441288-0xffffff8008441473 inclusive
// range: 0xffffff8008441478-0xffffff800844163f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008441288(long param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  ulong *puVar11;
  uint uVar12;
  long lVar13;
  undefined **ppuVar14;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x50);
    if (plVar4 == (long *)0x0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3a18,s_debug_ffffff8008788198,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_mem_ion_palloc_ffffff80086f9aa8,0x9e);
    }
    else {
      uVar9 = *(undefined8 *)(param_1 + 0x60);
      uVar5 = FUN_ffffff8008475680(uVar9,(long)param_2,0x1000,1,0);
      plVar4[5] = uVar5;
      if ((uVar5 == 0) || (0xfffffffffffff000 < uVar5)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3ab0,s_debug_ffffff8008788198,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_mem_ion_palloc_ffffff80086f9aa8,0xb0,param_2,uVar5);
        return 0;
      }
      uVar5 = FUN_ffffff8008474d40(uVar9,uVar5);
      plVar4[3] = uVar5;
      if ((uVar5 == 0) || (0xfffffffffffff000 < uVar5)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3ae0,s_debug_ffffff8008788198,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_mem_ion_palloc_ffffff80086f9aa8,0xb7);
      }
      else {
        *(int *)(plVar4 + 4) = param_2;
        puVar8 = *(undefined8 **)(*(long *)(plVar4[5] + 0x10) + 0x90);
        plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
        if (plVar6 == (long *)0x0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087d3a40,s_error_ffffff8008791868,
                     s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                     s_get_iommu_phy_addr_ffffff80086f9ab8,0x62);
        }
        else {
          iVar3 = FUN_ffffff80082806b8(plVar6,*(undefined4 *)(puVar8 + 1),0x24000c0);
          if (iVar3 == 0) {
            puVar11 = (ulong *)*puVar8;
            puVar7 = (ulong *)*plVar6;
            if (*(int *)(puVar8 + 1) != 0) {
              uVar12 = 0;
              do {
                uVar5 = *puVar11;
                uVar12 = uVar12 + 1;
                uVar1 = *(undefined4 *)((long)puVar11 + 0xc);
                *(int *)(puVar7 + 1) = (int)puVar11[1];
                *(undefined4 *)((long)puVar7 + 0xc) = uVar1;
                *puVar7 = uVar5 & 0xfffffffffffffffc | *puVar7 & 3;
                puVar7 = (ulong *)FUN_ffffff800827fcd8(puVar7);
                puVar11 = (ulong *)FUN_ffffff800827fcd8(puVar11);
              } while (uVar12 < *(uint *)(puVar8 + 1));
              puVar7 = (ulong *)*plVar6;
            }
            lVar13 = *(long *)(param_1 + 0x68);
            iVar3 = (int)plVar6[1];
            if ((lVar13 == 0) ||
               (ppuVar14 = *(undefined ***)(lVar13 + 0x218), ppuVar14 == (undefined **)0x0)) {
              ppuVar14 = &PTR_FUN_ffffff80089c80f8;
            }
            iVar10 = 0;
            puVar11 = puVar7;
            if (0 < iVar3) {
              do {
                iVar10 = iVar10 + 1;
                puVar11 = (ulong *)FUN_ffffff800827fcd8(puVar11);
              } while (iVar3 != iVar10);
            }
            iVar3 = (*(code *)ppuVar14[6])(lVar13,puVar7,iVar3,2,0);
            if (iVar3 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008441514);
              (*pcVar2)();
            }
            if (iVar3 == 1) {
              lVar13 = *plVar6;
              plVar4[9] = (long)plVar6;
              puVar8 = *(undefined8 **)(param_1 + 0x50);
              lVar13 = *(long *)(lVar13 + 0x10);
              *(long **)(param_1 + 0x50) = plVar4;
              plVar4[1] = (long)puVar8;
              plVar4[2] = lVar13;
              *plVar4 = param_1 + 0x48;
              *puVar8 = plVar4;
              return plVar4[3];
            }
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d3a60,s_error_ffffff8008791868,
                       s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                       s_get_iommu_phy_addr_ffffff80086f9ab8,0x75,iVar3);
            FUN_ffffff8008280070(plVar6);
          }
          else {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087d3a40,s_error_ffffff8008791868,
                       s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                       s_get_iommu_phy_addr_ffffff80086f9ab8,0x67);
          }
          FUN_ffffff8008151e68(plVar6);
        }
        FUN_ffffff80083a6990(plVar4[8],puVar8,2);
        FUN_ffffff80083a6bf8(plVar4[7],plVar4[8]);
        FUN_ffffff80083a79b0(plVar4[7]);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087d3a88,s_debug_ffffff8008788198,
                   s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                   s_mem_ion_palloc_ffffff80086f9aa8,0xcf);
        FUN_ffffff80084745a0(uVar9,plVar4[5]);
      }
      FUN_ffffff8008475748(uVar9,plVar4[5]);
    }
  }
  return 0;
}

