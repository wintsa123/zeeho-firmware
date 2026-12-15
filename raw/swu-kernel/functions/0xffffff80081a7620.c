// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081a7620
// address: 0xffffff80081a7620
// body: available
// range: 0xffffff80081a7620-0xffffff80081a76fb inclusive
// range: 0xffffff80081a7700-0xffffff80081a77f3 inclusive
// range: 0xffffff80081a77f8-0xffffff80081a7823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a7620(long param_1,long *param_2,int *param_3)

{
  ulong uVar1;
  uint *puVar2;
  long *plVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  undefined8 local_10;
  ulong local_8;
  
  iVar6 = 0;
  FUN_ffffff8008014090();
  puVar10 = *(uint **)(param_3 + 2);
  lVar7 = sp_el0;
  local_10 = 0;
  local_8 = 0xffffffffffffffff;
  puVar11 = puVar10 + 2;
LAB_ffffff80081a76c4:
  do {
    do {
      if (param_2 == (long *)*param_2) {
        return iVar6;
      }
      if (*param_3 <= iVar6) {
        return iVar6;
      }
      plVar9 = (long *)*param_2;
      lVar12 = plVar9[10];
      if (lVar12 != 0) {
        if ((*(byte *)(lVar12 + 0xb0) & 1) != 0) {
          FUN_ffffff8008388880(*(undefined8 *)(param_1 + 0x80));
        }
        FUN_ffffff8008388f50(lVar12);
      }
      lVar12 = *plVar9;
      plVar3 = (long *)plVar9[1];
      *(long **)(lVar12 + 8) = plVar3;
      *plVar3 = lVar12;
      *plVar9 = (long)plVar9;
      plVar9[1] = (long)plVar9;
      local_8 = (ulong)*(uint *)(plVar9 + 0xb);
      uVar5 = (**(code **)(*(long *)(plVar9[3] + 0x28) + 0x40))(plVar9[3],&local_10);
    } while ((uVar5 & *(uint *)(plVar9 + 0xb)) == 0);
    bVar4 = (uint *)0xfffffffffffffffb < puVar10;
    puVar2 = puVar10 + 1;
    uVar1 = 0;
    if (!bVar4 || puVar2 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
        puVar2 != (uint *)(uVar1 + !bVar4)) {
LAB_ffffff80081a77c8:
      lVar7 = *param_2;
      *(long **)(lVar7 + 8) = plVar9;
      *plVar9 = lVar7;
      plVar9[1] = (long)param_2;
      *param_2 = (long)plVar9;
      if (plVar9[10] != 0) {
        FUN_ffffff8008388880();
      }
      if (iVar6 == 0) {
        iVar6 = -0xe;
      }
      return iVar6;
    }
    puVar2 = puVar10;
    if (((ulong)puVar10 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    *puVar2 = uVar5 & *(uint *)(plVar9 + 0xb);
    bVar4 = (uint *)0xfffffffffffffff7 < puVar11;
    puVar2 = puVar11 + 2;
    uVar1 = 0;
    if (!bVar4 || puVar2 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar4)) &&
        puVar2 != (uint *)(uVar1 + !bVar4)) goto LAB_ffffff80081a77c8;
    puVar2 = puVar11;
    if (((ulong)puVar11 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    *(long *)puVar2 = plVar9[0xc];
    uVar5 = *(uint *)(plVar9 + 0xb);
    iVar6 = iVar6 + 1;
    puVar10 = puVar10 + 4;
    if ((uVar5 >> 0x1e & 1) != 0) {
      *(uint *)(plVar9 + 0xb) = uVar5 & 0xf0000000;
LAB_ffffff80081a77c0:
      puVar11 = puVar11 + 4;
      goto LAB_ffffff80081a76c4;
    }
    if ((int)uVar5 < 0) goto LAB_ffffff80081a77c0;
    puVar8 = *(undefined8 **)(param_1 + 0x68);
    *(long **)(param_1 + 0x68) = plVar9;
    *plVar9 = param_1 + 0x60;
    plVar9[1] = (long)puVar8;
    *puVar8 = plVar9;
    if (plVar9[10] == 0) goto LAB_ffffff80081a77c0;
    FUN_ffffff8008388880();
    puVar11 = puVar11 + 4;
  } while( true );
}

