// 功能：功能未能确认；函数体调用了 FUN_ffffff800853b118、FUN_ffffff8008544f10。
// rea decompile_all
// name: FUN_ffffff800853b344
// address: 0xffffff800853b344
// body: available
// range: 0xffffff800853b344-0xffffff800853b4d3 inclusive
// range: 0xffffff800853b4d8-0xffffff800853b4f3 inclusive
// range: 0xffffff800853b4f8-0xffffff800853b553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800853b344(long param_1,long param_2,code *param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  uint local_4;
  
  FUN_ffffff8008014090();
  iVar7 = *(int *)(param_1 + 0x4e4);
  if (*(char *)(param_1 + 0x12) == '\n') {
    iVar8 = -0x6b;
  }
  else {
    iVar8 = 0;
LAB_ffffff800853b390:
    plVar4 = (long *)FUN_ffffff800853b118(param_1,iVar7,&local_4);
    if (plVar4 != (long *)0x0) {
      do {
        if (local_4 < *(uint *)(plVar4 + 0xf)) {
          uVar6 = (ulong)(*(uint *)(plVar4 + 0xf) - local_4);
          if ((*(short *)(param_1 + 0x5d0) != 0) &&
             (uVar5 = (ulong)(uint)(*(int *)(param_1 + 0x6f8) - iVar7), uVar5 < uVar6)) {
            if (uVar5 == 0) break;
            uVar6 = uVar5;
          }
          iVar3 = (*param_3)(param_2,plVar4,local_4,uVar6);
          if (iVar3 < 1) {
            if (iVar8 == 0) {
              *(int *)(param_1 + 0x4e4) = iVar7;
              FUN_ffffff8008544f10(param_1);
              return iVar3;
            }
            *(int *)(param_1 + 0x4e4) = iVar7;
            FUN_ffffff8008544f10(param_1);
            goto LAB_ffffff800853b49c;
          }
          if ((ulong)(long)iVar3 <= uVar6) {
            iVar7 = iVar7 + iVar3;
            iVar8 = iVar8 + iVar3;
            local_4 = local_4 + iVar3;
          }
          plVar4 = (long *)FUN_ffffff800853b118(param_1,iVar7 + -1,&local_4);
          if (plVar4 == (long *)0x0) break;
          if (local_4 + 1 != (int)plVar4[0xf]) goto LAB_ffffff800853b390;
        }
        if ((*(byte *)((long)plVar4 + 0x34) & 1) != 0) {
          iVar7 = iVar7 + 1;
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
          lVar1 = *plVar4;
          plVar2 = (long *)plVar4[1];
          *plVar4 = 0;
          plVar4[1] = 0;
          *(long **)(lVar1 + 8) = plVar2;
          *plVar2 = lVar1;
          FUN_ffffff80084c9e18(plVar4);
          break;
        }
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
        lVar1 = *plVar4;
        plVar2 = (long *)plVar4[1];
        *plVar4 = 0;
        plVar4[1] = 0;
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        FUN_ffffff80084c9e18(plVar4);
        if (*(long *)(param_2 + 8) == 0) break;
        *(int *)(param_1 + 0x4e4) = iVar7;
        plVar4 = (long *)FUN_ffffff800853b118(param_1,iVar7,&local_4);
        if (plVar4 == (long *)0x0) break;
      } while( true );
    }
    *(int *)(param_1 + 0x4e4) = iVar7;
    FUN_ffffff8008544f10(param_1);
    if (iVar8 == 0) {
      return 0;
    }
LAB_ffffff800853b49c:
    FUN_ffffff800853b118(param_1,iVar7,&local_4);
    FUN_ffffff800853b228(param_1,iVar8);
  }
  return iVar8;
}

