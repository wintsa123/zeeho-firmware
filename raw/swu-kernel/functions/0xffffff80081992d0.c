// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081992d0
// address: 0xffffff80081992d0
// body: available
// range: 0xffffff80081992d0-0xffffff8008199463 inclusive
// range: 0xffffff8008199468-0xffffff800819946b inclusive
// range: 0xffffff8008199470-0xffffff8008199473 inclusive
// range: 0xffffff8008199478-0xffffff80081995e7 inclusive
// range: 0xffffff80081995ec-0xffffff80081995ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081992d0
          (undefined8 param_1,long *param_2,long param_3,uint param_4,undefined4 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong *param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  uint local_20;
  ulong local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar2 = 1 << (ulong)(*(uint *)(*param_2 + 0x88) & 0x1f);
  while( true ) {
    uVar12 = *param_9;
    uVar11 = (uint)uVar12;
    if ((ulong)(param_3 >> 0xc) <= (ulong)((long)uVar12 >> 0xc)) {
      if (param_3 >> 0xc == (long)uVar12 >> 0xc) {
        local_20 = (uint)param_3;
        uVar1 = uVar11 & 0xfff;
        if (uVar1 < (local_20 & 0xfff)) {
          if ((uVar1 & iVar2 - 1U) != 0) {
            *param_9 = (iVar2 - 1U | uVar12) + 1;
          }
          iVar4 = (local_20 & 0xfff) - uVar1;
          uVar10 = FUN_ffffff80080fd620(param_1,param_2,uVar12,iVar4,1,&local_10,&local_8);
          uVar8 = local_10;
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          lVar5 = sp_el0;
          *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
          *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
          FUN_ffffff8008270600
                    (((local_10 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar1,0,iVar4);
          iVar3 = *(int *)(lVar5 + 0x7e8) + -1;
          *(int *)(lVar5 + 0x7e8) = iVar3;
          if (iVar3 < 0) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80081995e8);
            (*pcVar9)();
          }
          puVar6 = (undefined8 *)sp_el0;
          iVar3 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          FUN_ffffff800801a8c8(uVar8);
          uVar10 = FUN_ffffff80080fd6a0(param_1,param_2,uVar12,iVar4,iVar4,local_10,local_8);
          if ((int)uVar10 < 0) {
            return uVar10;
          }
          if (iVar4 != (int)uVar10) {
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80081995f0);
            (*pcVar9)();
          }
          uVar12 = *param_9;
          uVar11 = (uint)uVar12;
        }
      }
      if (((long)uVar12 < (long)(param_3 + (ulong)param_4)) && ((iVar2 - 1U & 0xfff & uVar11) != 0))
      {
        *param_9 = (iVar2 - 1U | uVar12) + 1;
      }
      uVar10 = FUN_ffffff80081991f8(param_2,param_3,param_4,param_5,param_6,param_8);
      return uVar10;
    }
    uVar11 = uVar11 & 0xfff;
    if ((uVar11 & iVar2 - 1U) != 0) {
      *param_9 = (iVar2 - 1U | uVar12) + 1;
    }
    iVar4 = 0x1000 - uVar11;
    uVar10 = FUN_ffffff80080fd620(param_1,param_2,uVar12,iVar4,1,&local_10,&local_8);
    uVar8 = local_10;
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    lVar5 = sp_el0;
    *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
    *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
    FUN_ffffff8008270600
              (((local_10 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar11,0,iVar4);
    iVar3 = *(int *)(lVar5 + 0x7e8) + -1;
    *(int *)(lVar5 + 0x7e8) = iVar3;
    if (iVar3 < 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800819946c);
      (*pcVar9)();
    }
    puVar6 = (undefined8 *)sp_el0;
    iVar3 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800801a8c8(uVar8);
    uVar10 = FUN_ffffff80080fd6a0(param_1,param_2,uVar12,iVar4,iVar4,local_10,local_8);
    if ((int)uVar10 < 0) break;
    if (iVar4 != (int)uVar10) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff8008199474);
      (*pcVar9)();
    }
    FUN_ffffff800810c768(param_2);
    puVar7 = (ulong *)sp_el0;
    if (((*puVar7 & 1) != 0) && (((uint)puVar7[0xc9] >> 8 & 1) != 0)) {
      return 0xfffffffc;
    }
  }
  return uVar10;
}

