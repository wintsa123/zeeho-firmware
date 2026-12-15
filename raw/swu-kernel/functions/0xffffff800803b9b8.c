// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff800803b9b8
// address: 0xffffff800803b9b8
// body: available
// range: 0xffffff800803b9b8-0xffffff800803bc13 inclusive
// range: 0xffffff800803bc18-0xffffff800803bc1f inclusive
// range: 0xffffff800803bd58-0xffffff800803bd63 inclusive
// range: 0xffffff800803bd84-0xffffff800803bdaf inclusive
// range: 0xffffff800803bdb4-0xffffff800803bdb7 inclusive
// range: 0xffffff800803bddc-0xffffff800803be17 inclusive
// range: 0xffffff800803be20-0xffffff800803be97 inclusive
// range: 0xffffff800803bea0-0xffffff800803bebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800803b9b8(ulong param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  
  uVar10 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar3 = daif;
  if ((((uint)uVar3 >> 7 & 1) == 0) && (DAT_ffffff8008a8b4eb == '\0')) {
    DAT_ffffff8008a8b4eb = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803bdb0);
    (*pcVar4)();
  }
  if (((*(uint *)(param_2 + 0x100) >> 0x10 & 1) != 0) &&
     ((((lVar5 = sp_el0, (*(uint *)(lVar5 + 0x10) & 0x1f0100) != 0 ||
        ((*(uint *)(lVar5 + 0x2c) >> 5 & 1) == 0)) || (lVar5 = FUN_ffffff8008043dd8(), lVar5 == 0))
      || (param_2 != *(long *)(*(long *)(lVar5 + 0x20) + 8))))) {
    if (DAT_ffffff8008a8b4ec == '\0') {
      DAT_ffffff8008a8b4ec = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803be18);
      (*pcVar4)();
    }
    return;
  }
  do {
    if ((int)param_1 == 4) {
      lVar5 = tpidr_el1;
      uVar9 = *(uint *)(&DAT_ffffff8008978018 + lVar5);
      uVar10 = (ulong)uVar9;
      if (DAT_ffffff8008aa060c == '\0') {
        uVar1 = uVar9 + 0x3f;
        if (-1 < (int)uVar9) {
          uVar1 = uVar9;
        }
        if ((*(ulong *)(&DAT_ffffff8008aa0600 + (long)((int)uVar1 >> 6) * 8) >> (uVar10 & 0x3f) & 1)
            != 0) goto LAB_ffffff800803ba2c;
      }
      else if (DAT_ffffff8008aa060d == '\0') {
        FUN_ffffff80080fcfec(&DAT_ffffff80087886f0);
        DAT_ffffff8008aa060d = '\x01';
      }
      if ((_DAT_ffffff8008aa0600 & 0xf) != 0) {
        lVar5 = tpidr_el1;
        uVar7 = FUN_ffffff80082714a8
                          (*(undefined4 *)(&DAT_ffffff800897ca78 + lVar5),&DAT_ffffff8008aa0600,
                           &DAT_ffffff80089bd8c8);
        if (((int)uVar7 < DAT_ffffff80089bda00) ||
           (uVar7 = FUN_ffffff80082714a8(0xffffffff,&DAT_ffffff8008aa0600,&DAT_ffffff80089bd8c8),
           (int)uVar7 < DAT_ffffff80089bda00)) {
          uVar10 = uVar7 & 0xffffffff;
          lVar5 = tpidr_el1;
          *(int *)(&DAT_ffffff800897ca78 + lVar5) = (int)uVar7;
        }
      }
    }
LAB_ffffff800803ba2c:
    if ((*(uint *)(param_2 + 0x100) >> 1 & 1) == 0) {
      plVar8 = (long *)(*(long *)(param_2 + 0x108) + (&DAT_ffffff80089be8c8)[(int)uVar10]);
    }
    else {
      plVar8 = *(long **)(param_2 + 0x110);
    }
    lVar5 = FUN_ffffff800803a318(param_3);
    if ((lVar5 == 0) || (lVar5 == *plVar8)) {
      FUN_ffffff8008683b40(*plVar8);
    }
    else {
      FUN_ffffff8008683b40();
      for (plVar6 = *(long **)(lVar5 + ((ulong)(param_3 * 0x61c8864680b583eb) >> 0x3a) * 8 + 0xa8);
          plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if ((param_3 == plVar6[2]) && (plVar6[3] == *(long *)(param_3 + 0x18))) {
          plVar6 = (long *)plVar6[4];
          if (param_2 == plVar6[1]) {
            iVar2 = (int)plVar6[3];
            plVar8 = plVar6;
            goto joined_r0xffffff800803bb60;
          }
          break;
        }
      }
      FUN_ffffff8008683fb8(lVar5);
      FUN_ffffff8008683b40(*plVar8);
    }
    iVar2 = (int)plVar8[3];
joined_r0xffffff800803bb60:
    if (iVar2 != 0) goto code_r0xffffff800803ba98;
    if ((*(uint *)(param_2 + 0x100) >> 1 & 1) == 0) {
      if (DAT_ffffff8008a8b4ed == '\0') {
        DAT_ffffff8008a8b4ed = 1;
        FUN_ffffff80080fcfec
                  (s_workqueue__per_cpu_pwq_for__s_on_ffffff8008788740,param_2 + 0xb8,uVar10);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803be98);
        (*pcVar4)();
      }
code_r0xffffff800803ba98:
      if (*(long **)(param_3 + 8) != (long *)(param_3 + 8)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800803bdb8);
        (*pcVar4)();
      }
      iVar2 = (int)plVar8[2];
      uVar9 = iVar2 << 4;
      *(int *)((long)plVar8 + (long)iVar2 * 4 + 0x1c) =
           *(int *)((long)plVar8 + (long)iVar2 * 4 + 0x1c) + 1;
      if ((int)plVar8[0xb] < *(int *)((long)plVar8 + 0x5c)) {
        lVar5 = *plVar8;
        *(int *)(plVar8 + 0xb) = (int)plVar8[0xb] + 1;
        plVar6 = (long *)(lVar5 + 0x20);
        if (plVar6 == *(long **)(lVar5 + 0x20)) {
          *(undefined8 *)(lVar5 + 0x18) = DAT_ffffff80089b6a80;
        }
      }
      else {
        uVar9 = uVar9 | 2;
        plVar6 = plVar8 + 0xc;
      }
      FUN_ffffff800803b6d8(plVar8,param_3,plVar6,uVar9);
      FUN_ffffff8008683fb8(*plVar8);
      return;
    }
    FUN_ffffff8008683fb8(*plVar8);
    Yield();
  } while( true );
}

