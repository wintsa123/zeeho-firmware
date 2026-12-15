// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083f2ec0
// address: 0xffffff80083f2ec0
// body: available
// range: 0xffffff80083f2ec0-0xffffff80083f2fb3 inclusive
// range: 0xffffff80083f2fb8-0xffffff80083f30f3 inclusive
// range: 0xffffff80083f30f8-0xffffff80083f3103 inclusive
// range: 0xffffff80083f3108-0xffffff80083f3137 inclusive
// range: 0xffffff80083f3154-0xffffff80083f3193 inclusive
// range: 0xffffff80083f31b0-0xffffff80083f31cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f2ec0(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  
  uVar9 = (ulong)(int)param_3;
  FUN_ffffff8008014090();
  lVar2 = sp_el0;
  bVar4 = CARRY8(param_2,uVar9);
  uVar13 = param_2 + uVar9;
  uVar6 = 0;
  if (!bVar4 || uVar13 == 0) {
    uVar6 = *(ulong *)(lVar2 + 8);
  }
  if (bVar4) {
    uVar13 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar13,~uVar6) || CARRY8(uVar13 + ~uVar6,(ulong)bVar4)) && uVar13 != uVar6 + !bVar4) {
    return 0xfffffff2;
  }
  if (0 < (int)param_3) {
    uVar13 = param_2;
    uVar8 = param_3;
    iVar11 = 0;
    do {
      iVar12 = iVar11;
      if ((ulong)(long)(int)uVar8 < 0x1000 - (uVar13 & 0xfff)) break;
      uVar1 = 0x1000 - (int)(uVar13 & 0xfff);
      uVar8 = uVar8 - uVar1;
      uVar13 = uVar13 + uVar1;
      iVar11 = iVar12 + 1;
    } while (0 < (int)uVar8);
    iVar12 = iVar12 + 1;
    if (iVar12 != 0) {
      if ((DAT_ffffff8008a5ae58 >> 3 & 1) == 0) {
        if (0x20 < iVar12) {
          iVar12 = 0x20;
        }
        FUN_ffffff800827fe28(param_1 + 0x18,iVar12);
        iVar11 = iVar12;
        if (0 < iVar12) {
LAB_ffffff80083f2f94:
          puVar7 = (ulong *)(param_1 + 0x18);
          iVar12 = 0;
          uVar13 = uVar9;
          do {
            uVar6 = param_2 & 0xfff;
            iVar10 = (int)uVar6;
            if (uVar9 < 0x1000 - uVar6) {
              uVar9 = uVar13 & 0xffffffff;
              uVar8 = (uint)uVar13;
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) goto LAB_ffffff80083f3058;
LAB_ffffff80083f2fc8:
              if (param_2 < 0xffffffc000000000) goto LAB_ffffff80083f308c;
LAB_ffffff80083f2fd0:
              iVar5 = FUN_ffffff800801a3c8((param_2 & 0x3fffffffff) + DAT_ffffff80087f04b0 >> 0xc);
              if (iVar5 == 0) goto LAB_ffffff80083f308c;
              *(int *)(puVar7 + 1) = iVar10;
              *(uint *)((long)puVar7 + 0xc) = uVar8;
              *puVar7 = *puVar7 & 3 | 0xffffffbf00000000 | ((param_2 & 0x3fffffffff) >> 0xc) << 6;
            }
            else {
              uVar9 = (ulong)(0x1000U - iVar10);
              uVar8 = 0x1000U - iVar10;
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) == 0) goto LAB_ffffff80083f2fc8;
LAB_ffffff80083f3058:
              uVar8 = (uint)uVar9;
              bVar4 = false;
              if (0xffffffbfffffffff < param_2) {
                iVar5 = FUN_ffffff800801a3c8((param_2 & 0x3fffffffff) + DAT_ffffff80087f04b0 >> 0xc)
                ;
                bVar4 = iVar5 != 0;
              }
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087c9fd8,s_sunxi_spi_dma_init_sg_ffffff80086f4ec0,0x2fc,iVar12
                         ,uVar9,uVar6,param_2,bVar4);
              if (0xffffffbfffffffff < param_2) goto LAB_ffffff80083f2fd0;
LAB_ffffff80083f308c:
              uVar6 = FUN_ffffff800813e5e0(param_2);
              if ((uVar6 & 3) != 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083f3104);
                (*pcVar3)();
              }
              *puVar7 = *puVar7 & 3 | uVar6;
              *(int *)(puVar7 + 1) = iVar10;
              *(uint *)((long)puVar7 + 0xc) = uVar8;
            }
            param_3 = (uint)uVar13 - uVar8;
            if (iVar11 == iVar12 + 1) goto LAB_ffffff80083f30c8;
            uVar13 = (ulong)param_3;
            param_2 = param_2 + (long)(int)uVar8;
            iVar12 = iVar12 + 1;
            puVar7 = puVar7 + 4;
            uVar9 = (ulong)(int)param_3;
          } while( true );
        }
      }
      else {
        iVar11 = iVar12;
        if (0x20 < iVar12) {
          iVar11 = 0x20;
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c9fb0,s_sunxi_spi_dma_init_sg_ffffff80086f4ec0,0x2eb,iVar12,
                   param_3);
        FUN_ffffff800827fe28(param_1 + 0x18,iVar11);
        if (0 < iVar11) goto LAB_ffffff80083f2f94;
LAB_ffffff80083f30c8:
        if (param_3 == 0) {
          *(int *)(param_1 + 0x10) = iVar11;
          return 0;
        }
      }
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083f31d0);
      (*pcVar3)();
    }
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083f3138);
  (*pcVar3)();
}

