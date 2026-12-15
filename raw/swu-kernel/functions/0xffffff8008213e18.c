// 功能：功能未能确认；函数体调用了 FUN_ffffff80082139e8、FUN_ffffff8008212d20。
// rea decompile_all
// name: FUN_ffffff8008213e18
// address: 0xffffff8008213e18
// body: available
// range: 0xffffff8008213e18-0xffffff8008213f53 inclusive
// range: 0xffffff8008213f58-0xffffff8008213f73 inclusive
// range: 0xffffff8008213f78-0xffffff8008213f93 inclusive
// range: 0xffffff8008213f98-0xffffff8008213fb3 inclusive
// range: 0xffffff8008213fb8-0xffffff8008214107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008213e18(long param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0xce0);
  if (lVar7 == 0) {
    iVar4 = FUN_ffffff80082139e8(param_1,0,0);
    if (iVar4 != 0) {
      return (long *)(long)iVar4;
    }
    lVar7 = *(long *)(param_1 + 0xce0);
  }
  plVar6 = (long *)FUN_ffffff8008212d20(param_1,lVar7);
  if (plVar6 < (long *)0xfffffffffffff001) {
    uVar3 = param_2 - *(int *)(param_1 + 0x948);
    uVar9 = *(int *)(param_1 + 0xc74) << 1;
    if (1 < *(int *)(param_1 + 0xc74)) {
      iVar4 = 1;
      do {
        uVar2 = uVar9 & 0x1f;
        uVar9 = uVar9 - 2;
        uVar2 = (int)uVar3 >> uVar2 & 3;
        plVar8 = (long *)plVar6[(long)(int)uVar2 * 2 + 6];
        if (plVar8 == (long *)0x0) {
          iVar5 = FUN_ffffff80082139e8(param_1,plVar6);
          plVar8 = (long *)(long)iVar5;
          if (iVar5 == 0) {
            plVar8 = (long *)plVar6[(long)(int)uVar2 * 2 + 6];
          }
        }
        iVar4 = iVar4 + 1;
        if ((long *)0xfffffffffffff000 < plVar8) {
          return plVar8;
        }
        plVar6 = (long *)FUN_ffffff8008212d20(param_1,plVar8);
        if ((long *)0xfffffffffffff000 < plVar6) {
          return plVar6;
        }
      } while (iVar4 < *(int *)(param_1 + 0xc74));
    }
    plVar8 = (long *)plVar6[(long)(int)((int)uVar3 >> (uVar9 & 0x1f) & 3) * 2 + 6];
    if ((long *)plVar6[(long)(int)((int)uVar3 >> (uVar9 & 0x1f) & 3) * 2 + 6] == (long *)0x0) {
      plVar8 = (long *)FUN_ffffff8008212318(param_1,plVar6);
    }
    plVar6 = plVar8;
    if (plVar6 < (long *)0xfffffffffffff001) {
      if (((uint)plVar6[2] >> 2 & 1) == 0) {
        iVar4 = FUN_ffffff800826f530(0,plVar6 + 2);
        plVar8 = plVar6;
        if ((iVar4 == 0) &&
           (*(int *)(param_1 + 0xcc0) = *(int *)(param_1 + 0xcc0) + 1,
           *(int *)(param_1 + 0xc60) != 0 &&
           *(int *)(*plVar6 + (long)(int)plVar6[3] * 0x10 + 0x28) != 0)) {
          FUN_ffffff8008211d30(param_1);
        }
      }
      else {
        plVar8 = (long *)FUN_ffffff800811e8e0(plVar6,0xa8,0x2400040);
        if (plVar8 == (long *)0x0) {
          return (long *)&DAT_fffffffffffffff4;
        }
        plVar8[1] = 0;
        plVar8[2] = plVar8[2] & 0xfffffffffffffffbU | 1;
        plVar10 = plVar8 + 5;
        plVar11 = plVar6 + 5;
        do {
          plVar1 = plVar10 + 4;
          if (*(int *)((long)plVar10 + 0xc) == 0) break;
          FUN_ffffff8008215200(param_1,plVar11,plVar10);
          plVar10 = plVar1;
          plVar11 = plVar11 + 4;
        } while (plVar8 + 0x15 != plVar1);
        if (((uint)plVar6[2] >> 1 & 1) != 0) {
          lVar7 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_dirty_cow_pnode_ffffff80086b9db8,0x618,
                     *(undefined4 *)(lVar7 + 0x408));
          FUN_ffffff8008271810();
        }
        plVar6[2] = plVar6[2] | 2;
        *(int *)(param_1 + 0xcc0) = *(int *)(param_1 + 0xcc0) + 1;
        lVar7 = *plVar6;
        if (*(int *)(param_1 + 0xc60) != 0 &&
            *(int *)(lVar7 + (long)(int)plVar6[3] * 0x10 + 0x28) != 0) {
          FUN_ffffff8008211d30(param_1);
          lVar7 = *plVar6;
        }
        *(long **)(lVar7 + (long)(int)plVar8[3] * 0x10 + 0x30) = plVar8;
        if ((long *)0xfffffffffffff000 < plVar8) {
          return plVar8;
        }
      }
      if ((plVar8[2] & 1U) == 0) {
        lVar7 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_lpt_lookup_dirty_ffffff80086b9dc8,0x64f,
                   *(undefined4 *)(lVar7 + 0x408));
        FUN_ffffff8008271810();
      }
      plVar6 = plVar8 + ((long)(int)(uVar3 & 3) + 1) * 4 + 1;
    }
  }
  return plVar6;
}

