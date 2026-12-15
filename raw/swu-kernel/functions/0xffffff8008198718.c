// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008198718
// address: 0xffffff8008198718
// body: available
// range: 0xffffff8008198718-0xffffff8008198903 inclusive
// range: 0xffffff8008198908-0xffffff8008198973 inclusive
// range: 0xffffff8008198978-0xffffff8008198983 inclusive
// range: 0xffffff8008198988-0xffffff8008198a1b inclusive
// range: 0xffffff8008198a20-0xffffff8008198a23 inclusive
// range: 0xffffff8008198a28-0xffffff8008198a2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008198718(undefined8 *param_1,code *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long local_40 [8];
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)param_1[1];
  puVar8 = (ulong *)FUN_ffffff8008196328(param_1,lVar10,0);
  uVar12 = puVar8[4];
  iVar7 = (int)uVar12;
  if (iVar7 == 0) {
    uVar11 = 0xd;
    uVar9 = 0xffffffff;
  }
  else {
    uVar16 = ~(uint)LZCOUNT(iVar7) + 0x20;
    uVar9 = (ulong)uVar16;
    uVar11 = (ulong)(0xc - uVar16);
  }
  uVar17 = uVar12 & 0xffffffff;
  iVar14 = 0;
  puVar3 = (undefined8 *)sp_el0;
  lVar15 = *(long *)(lVar10 + 0x48);
  uVar12 = uVar12 & 0xffffffff;
  uVar11 = param_1[2] << (uVar11 & 0x3f);
  bVar4 = true;
  puVar13 = puVar8;
  do {
    uVar16 = (uint)uVar17;
    if ((*puVar13 & 1) == 0) {
      if (((uint)*puVar13 >> 5 & 1) == 0) {
        iVar6 = 0;
        if (uVar11 < (ulong)((long)(uVar12 + lVar15 + -1) >> (uVar9 & 0x3f))) {
          if (uVar12 != puVar13[4]) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008198a24);
            (*pcVar5)();
          }
          iVar6 = (*param_2)(lVar10,uVar11,puVar13,0);
          if (iVar6 != 0) {
            FUN_ffffff800826f480(8,param_1);
          }
        }
        if (((uint)*puVar13 >> 5 & 1) == 0) {
          *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
          *(int *)(puVar3 + 0xfd) = *(int *)(puVar3 + 0xfd) + 1;
          if (0x1000 < uVar16) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008198a2c);
            (*pcVar5)();
          }
          if (uVar16 - iVar7 < uVar16) {
            FUN_ffffff8008270600
                      ((((ulong)param_1 & 0xffffffff) << 6 | 0xffffffc000000000) +
                       (ulong)(uVar16 - iVar7),0,uVar12);
            iVar2 = *(int *)(puVar3 + 0xfd) + -1;
            *(int *)(puVar3 + 0xfd) = iVar2;
          }
          else {
            iVar2 = *(int *)(puVar3 + 0xfd) + -1;
            *(int *)(puVar3 + 0xfd) = iVar2;
          }
          if (iVar2 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008198974);
            (*pcVar5)();
          }
          iVar2 = *(int *)(puVar3 + 2);
          *(int *)(puVar3 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          bVar4 = false;
          FUN_ffffff800801a8c8(param_1);
          if (iVar6 == 0) {
            FUN_ffffff800826f480(0,puVar13);
          }
        }
        else {
          bVar4 = false;
          if ((*puVar13 & 1) == 0) goto LAB_ffffff8008198914;
        }
      }
      else {
LAB_ffffff8008198914:
        lVar1 = (long)iVar14;
        iVar14 = iVar14 + 1;
        local_40[lVar1] = (long)puVar13;
      }
    }
    puVar13 = (ulong *)puVar13[1];
    uVar11 = uVar11 + 1;
    uVar17 = (ulong)(uVar16 + iVar7);
    if (puVar8 == puVar13) {
      if (bVar4) {
        puVar3 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar3 = (undefined8 *)(param_1[4] - 1);
        }
        FUN_ffffff800826f480(0x12,puVar3);
      }
      if (iVar14 == 0) {
        if (((uint)*param_1 >> 8 & 1) == 0) {
          DataMemoryBarrier(2,2);
          FUN_ffffff800826f480(3,param_1);
        }
        FUN_ffffff80080fe170(param_1);
      }
      else {
        lVar10 = 0;
        do {
          lVar15 = local_40[lVar10];
          iVar7 = FUN_ffffff800826f530(2,lVar15);
          if (iVar7 != 0) {
            FUN_ffffff8008194f48(lVar15);
          }
          *(code **)(lVar15 + 0x38) = FUN_ffffff8008196860;
          lVar10 = lVar10 + 1;
          FUN_ffffff800826f480(7,lVar15);
        } while ((int)lVar10 < iVar14);
        lVar10 = 0;
        do {
          puVar8 = (ulong *)local_40[lVar10];
          if ((*puVar8 & 1) == 0) {
            FUN_ffffff8008197d48(0,0,puVar8,0);
          }
          else {
            FUN_ffffff8008196860(puVar8,1);
          }
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < iVar14);
      }
      return 0;
    }
  } while( true );
}

