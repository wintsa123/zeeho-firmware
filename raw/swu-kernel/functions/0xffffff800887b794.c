// 功能：功能未能确认；函数体调用了 FUN_ffffff80086795c0、FUN_ffffff8008679270。
// rea decompile_all
// name: FUN_ffffff800887b794
// address: 0xffffff800887b794
// body: available
// range: 0xffffff800887b794-0xffffff800887ba27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800887b794(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_28 [4];
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10 [4];
  
  uVar8 = _DAT_ffffff8008ad4bb0;
  lVar7 = FUN_ffffff80086795c0(_DAT_ffffff8008ad4bb0,param_1,&DAT_ffffff80087845c0,auStack_28);
  if (lVar7 == 0) {
    uVar8 = FUN_ffffff8008679270(uVar8,param_1,0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087dace8,uVar8);
    uVar9 = 0xffffffffffffffff;
  }
  else {
    iVar5 = FUN_ffffff8008679c30(uVar8,param_1);
    if (iVar5 < 0) {
LAB_ffffff800887ba08:
      uVar9 = 0xffffffffffffffff;
    }
    else {
      FUN_ffffff800887b640(uVar8,iVar5,&local_24,&local_20);
      if ((local_24 - 1 < 4) && (0 < local_20)) {
        FUN_ffffff8008270300(local_10,lVar7,(long)(int)(local_24 << 2));
        param_1 = iVar5;
        while (iVar5 = FUN_ffffff8008679c30(uVar8,param_1), -1 < iVar5) {
          FUN_ffffff800887b640(uVar8,iVar5,&local_1c,&local_18);
          uVar3 = local_1c;
          iVar6 = local_20;
          uVar1 = local_24;
          if ((3 < local_1c - 1) || (local_18 < 1)) goto LAB_ffffff800887b8e0;
          lVar7 = FUN_ffffff80086795c0
                            (uVar8,param_1,s_flowlabel_state_ranges_ffffff80087eb878 + 0x10,
                             &local_14);
          if (lVar7 == 0) goto LAB_ffffff800887ba08;
          if (local_14 == 0) {
            uVar10 = 0;
            for (uVar9 = 0; uVar1 != uVar9; uVar9 = uVar9 + 1) {
              uVar2 = local_10[uVar9];
              uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
              uVar10 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10) | uVar10 << 0x20;
            }
            FUN_ffffff8008270600(local_10,0,(long)(int)(uVar3 << 2));
          }
          else {
            uVar2 = uVar3 + uVar1 + iVar6;
            local_14 = local_14 / 4;
            while( true ) {
              iVar4 = local_14;
              if (local_14 < (int)uVar2) goto LAB_ffffff800887ba08;
              uVar10 = FUN_ffffff800887b5a0(local_10,lVar7,uVar1,iVar6,uVar3);
              if (uVar10 != 0xffffffffffffffff) break;
              lVar7 = lVar7 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
              local_14 = iVar4 - uVar2;
            }
            FUN_ffffff8008270300(local_10,lVar7 + (long)(int)uVar1 * 4,(long)(int)(uVar3 << 2));
          }
          iVar6 = FUN_ffffff800887b6e0(local_10,uVar10,uVar3);
          if (iVar6 != 0) goto LAB_ffffff800887ba08;
          local_24 = local_1c;
          local_20 = local_18;
          param_1 = iVar5;
        }
        uVar9 = 0;
        for (uVar10 = 0; uVar10 != local_24; uVar10 = uVar10 + 1) {
          uVar1 = local_10[uVar10];
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          uVar9 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar9 << 0x20;
        }
      }
      else {
LAB_ffffff800887b8e0:
        uVar8 = FUN_ffffff8008679270(uVar8,param_1,0);
        FUN_ffffff80080fcfec(&DAT_ffffff80087dad28,uVar8);
        uVar9 = 0xffffffffffffffff;
      }
    }
  }
  return uVar9;
}

