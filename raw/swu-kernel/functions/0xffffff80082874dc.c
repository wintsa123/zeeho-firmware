// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082874dc
// address: 0xffffff80082874dc
// body: available
// range: 0xffffff80082874dc-0xffffff80082876c3 inclusive
// range: 0xffffff80082876c8-0xffffff8008287783 inclusive
// range: 0xffffff8008287788-0xffffff80082877cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082874dc(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  int iVar11;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_20;
  code *local_18;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  local_10 = &local_10;
  local_28 = 0;
  local_18 = FUN_ffffff800806e278;
  local_20 = sp_el0;
  local_38 = daif;
  uVar3 = daif;
  daif = uVar3 | 0x80;
  lVar9 = tpidr_el1;
  lVar9 = *(long *)(param_1 + 0x10) + lVar9;
  local_8 = local_10;
  FUN_ffffff8008683b40(lVar9);
  if (*(int *)(lVar9 + 4) == 0) {
    iVar11 = -0x1c;
    FUN_ffffff8008683fb8(lVar9);
  }
  else {
    uVar7 = *(int *)(lVar9 + 4) - 1;
    *(uint *)(lVar9 + 4) = uVar7;
    iVar11 = *(int *)(lVar9 + (ulong)uVar7 * 4 + 8);
    FUN_ffffff8008683fb8(lVar9);
    if (-1 < iVar11) {
      daif = local_38;
      return iVar11;
    }
  }
  lVar1 = param_1 + 0x80;
  FUN_ffffff8008683b40(lVar1);
  if (param_2 != 0) goto LAB_ffffff8008287638;
LAB_ffffff80082875c0:
  iVar5 = *(int *)(lVar9 + 4);
  if (iVar5 == 0) goto LAB_ffffff8008287650;
LAB_ffffff80082875c8:
  uVar7 = iVar5 - 1;
  *(uint *)(lVar9 + 4) = uVar7;
  iVar11 = *(int *)(lVar9 + (ulong)uVar7 * 4 + 8);
  if (uVar7 != 0) {
    lVar9 = tpidr_el1;
    FUN_ffffff800826f480(*(undefined4 *)(&DAT_ffffff8008978018 + lVar9),param_1 + 0x18);
  }
  do {
    FUN_ffffff8008683fb8(lVar1);
    daif = local_38;
    if (-1 < iVar11 || param_2 == 0) {
      if (param_2 == 0) {
        return iVar11;
      }
LAB_ffffff80082877a8:
      FUN_ffffff800806dd70(param_1 + 0x88,&local_28);
      return iVar11;
    }
    puVar10 = (ulong *)sp_el0;
    if ((((param_2 & 0x81) != 0) && ((*puVar10 & 1) != 0)) &&
       (((param_2 & 1) != 0 || (((uint)puVar10[0xc9] >> 8 & 1) != 0)))) {
      iVar11 = -0x200;
      goto LAB_ffffff80082877a8;
    }
    FUN_ffffff800867fc20();
    local_38 = daif;
    uVar3 = daif;
    daif = uVar3 | 0x80;
    lVar9 = tpidr_el1;
    lVar9 = *(long *)(param_1 + 0x10) + lVar9;
    FUN_ffffff8008683b40(lVar1);
    if (param_2 == 0) goto LAB_ffffff80082875c0;
LAB_ffffff8008287638:
    FUN_ffffff800806dc18(param_1 + 0x88,&local_28,param_2);
    iVar5 = *(int *)(lVar9 + 4);
    if (iVar5 != 0) goto LAB_ffffff80082875c8;
LAB_ffffff8008287650:
    uVar2 = *(uint *)(param_1 + 0xa0);
    uVar7 = *(uint *)(param_1 + 8);
    if (uVar2 < *(uint *)(param_1 + 8)) {
      uVar7 = uVar2;
    }
    *(uint *)(param_1 + 0xa0) = uVar2 - uVar7;
    FUN_ffffff8008270300
              (lVar9 + 8 + (ulong)*(uint *)(lVar9 + 4) * 4,
               *(long *)(param_1 + 0xa8) + (ulong)(uVar2 - uVar7) * 4,(ulong)uVar7 << 2);
    iVar5 = uVar7 + *(int *)(lVar9 + 4);
    *(int *)(lVar9 + 4) = iVar5;
    if (iVar5 != 0) goto LAB_ffffff80082875c8;
    uVar7 = *(uint *)(param_1 + 0x84);
    puVar10 = (ulong *)(param_1 + 0x18);
    for (iVar6 = FUN_ffffff800828b4a8(*puVar10 & 0xf); iVar6 != 0; iVar6 = iVar6 + -1) {
      uVar7 = FUN_ffffff80082858d0(puVar10,4,(long)(int)(uVar7 + 1));
      if ((DAT_ffffff80089bda00 <= uVar7) &&
         (uVar7 = FUN_ffffff80082858d0(puVar10,4,0), DAT_ffffff80089bda00 <= uVar7)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80082877d0);
        (*pcVar4)();
      }
      lVar8 = (&DAT_ffffff80089be8c8)[uVar7];
      *(uint *)(param_1 + 0x84) = uVar7;
      lVar8 = *(long *)(param_1 + 0x10) + lVar8;
      FUN_ffffff800826f450(uVar7,puVar10);
      if (lVar9 != lVar8) {
        FUN_ffffff8008683b40(lVar8);
        if (*(uint *)(lVar8 + 4) != 0) {
          FUN_ffffff8008270300(lVar9 + 8,lVar8 + 8,(ulong)*(uint *)(lVar8 + 4) << 2);
          *(undefined4 *)(lVar9 + 4) = *(undefined4 *)(lVar8 + 4);
          *(undefined4 *)(lVar8 + 4) = 0;
        }
        FUN_ffffff8008683fb8(lVar8);
        iVar5 = *(int *)(lVar9 + 4);
        if (iVar5 != 0) goto LAB_ffffff80082875c8;
      }
    }
    iVar5 = *(int *)(lVar9 + 4);
    if (iVar5 != 0) goto LAB_ffffff80082875c8;
  } while( true );
}

