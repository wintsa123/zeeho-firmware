// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084b7848
// address: 0xffffff80084b7848
// body: available
// range: 0xffffff80084b7848-0xffffff80084b79c3 inclusive
// range: 0xffffff80084b79c8-0xffffff80084b7a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084b7848(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 auStack_20 [20];
  int local_c;
  
  FUN_ffffff8008014090();
  puVar8 = *(undefined8 **)(param_1 + 0x630);
  lVar11 = puVar8[-1];
  uVar2 = *puVar8;
  if ((lVar11 == 0) || (iVar9 = *(int *)(lVar11 + 0x38), iVar9 == 0)) {
    uVar10 = 0xffffffffffffffff;
    iVar9 = 0x80000;
  }
  else {
    uVar10 = *(undefined8 *)(*(long *)(lVar11 + 0x30) + 0x28);
  }
  uVar12 = 0;
  plVar13 = puVar8 + -3;
  do {
    lVar11 = *(long *)(*(long *)(param_1 + 0x618) + uVar12 * 0x2e8 + 0xd0);
    if (lVar11 != 0) {
      plVar4 = (long *)(*(long *)(param_1 + 0x640) + 0x48);
      if (*(int *)(lVar11 + 0x3c) == 0) {
        plVar4 = (long *)(*(long *)(param_1 + 0x640) + 0x40);
      }
      if (*plVar13 == 0) {
        uVar1 = *(uint *)(puVar8 + 0x38);
        if ((uVar1 >> 4 & 1) != 0) {
          lVar7 = FUN_ffffff800831d938(uVar2,*(undefined8 *)(*plVar4 + 0x20));
          *plVar13 = lVar7;
          if (lVar7 != 0) goto LAB_ffffff80084b78dc;
          uVar1 = *(uint *)(puVar8 + 0x38);
        }
        if ((uVar1 & 1) == 0) goto LAB_ffffff80084b798c;
        lVar7 = *(long *)(param_1 + 0x630);
        plVar4 = (long *)(*(long *)(param_1 + 0x640) + 0x48);
        if (*(int *)(lVar11 + 0x3c) == 0) {
          plVar4 = (long *)(*(long *)(param_1 + 0x640) + 0x40);
        }
        if (((*(uint *)(lVar7 + 0x1c0) >> 3 & 1) == 0) ||
           (lVar5 = *(long *)(lVar7 + -0x18), lVar5 == 0)) {
          lVar7 = *(long *)(lVar7 + -8);
          if (lVar7 == 0) {
            uVar6 = 0;
          }
          else {
            if (*(code **)(lVar7 + 8) != (code *)0x0) {
              lVar5 = (**(code **)(lVar7 + 8))(param_1,lVar11);
              goto LAB_ffffff80084b7a0c;
            }
            uVar6 = *(undefined8 *)(lVar7 + 0x10);
          }
          lVar5 = FUN_ffffff80084a0d08(uVar6,*(undefined8 *)(*plVar4 + 0x18));
        }
LAB_ffffff80084b7a0c:
        *plVar13 = lVar5;
        if (lVar5 == 0) {
LAB_ffffff80084b798c:
          FUN_ffffff8008371618
                    (**(undefined8 **)(param_1 + 0x630),
                     s_Missing_dma_channel_for_stream____ffffff80087e0ad0,uVar12);
          return 0xffffffea;
        }
      }
LAB_ffffff80084b78dc:
      plVar4 = (long *)(puVar8 + -3)[*(int *)(lVar11 + 0x3c)];
      if (plVar4 == (long *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)(*plVar4 + 0x60);
      }
      uVar6 = FUN_ffffff800849f848(lVar11,4,uVar6,iVar9,uVar10);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      iVar3 = FUN_ffffff800831c598(*plVar13,auStack_20);
      if (iVar3 == 0) {
        if (local_c != 0) goto LAB_ffffff80084b7920;
      }
      else {
        FUN_ffffff8008371700(uVar2,s_Failed_to_get_DMA_channel_capabi_ffffff80087e0af8,iVar3);
      }
      *(uint *)(puVar8 + 0x38) = *(uint *)(puVar8 + 0x38) | 0x80000000;
    }
LAB_ffffff80084b7920:
    uVar1 = (int)uVar12 + 1;
    uVar12 = (ulong)uVar1;
    plVar13 = plVar13 + 1;
    if (uVar1 == 2) {
      return 0;
    }
  } while( true );
}

