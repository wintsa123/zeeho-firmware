// 功能：功能未能确认；通过 plVar8[0xd] + 0xa0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80080ed6a8
// address: 0xffffff80080ed6a8
// body: available
// range: 0xffffff80080ed6a8-0xffffff80080ed7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080ed6a8(uint param_1,uint param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x19;
  long lVar6;
  ulong unaff_x21;
  ulong uVar7;
  undefined8 unaff_x22;
  long *plVar8;
  long *plVar9;
  long unaff_x23;
  long *unaff_x24;
  long unaff_x25;
  long *plVar10;
  long unaff_x27;
  long unaff_x29;
  
  do {
    *(uint *)(unaff_x19 + 0x28) = param_2 & param_1;
    uVar4 = *(undefined8 *)(param_3 + (long)(int)(param_2 & param_1) * 8 + 0xf0);
    *(undefined8 *)(unaff_x19 + 0x18) = unaff_x22;
    *(undefined8 *)(unaff_x19 + 0x20) = uVar4;
    lVar5 = unaff_x23;
    do {
      if (unaff_x21 == 0) {
        plVar10 = (long *)(unaff_x25 + 0x20);
        plVar8 = (long *)*plVar10;
        if (plVar10 == plVar8) {
          return;
        }
        uVar2 = 0x10;
        if (unaff_x27 == 0) {
          uVar2 = 8;
        }
        do {
          plVar9 = plVar8 + -2;
          if ((unaff_x24 != plVar9) && ((int)plVar8[0xf] == 1)) {
            (**(code **)(plVar8[0xd] + 0xa0))(plVar9);
          }
          if (*(code **)(plVar8[0xd] + 0xd8) == (code *)0x0) {
            lVar5 = plVar8[0x10] + plVar8[0x11];
          }
          else {
            lVar5 = (**(code **)(plVar8[0xd] + 0xd8))(plVar9);
          }
          *(long *)(unaff_x29 + 0x68) = lVar5;
          if (unaff_x27 != 0) {
            lVar5 = plVar8[0x6d];
            if (plVar8[0x4a] != 0) {
              lVar5 = *(long *)(plVar8[0x4a] + 0x378);
            }
            *(long *)(unaff_x29 + 0x70) = lVar5;
          }
          uVar7 = uVar2;
          lVar5 = unaff_x29 + 0x68;
          do {
            uVar3 = *(ulong *)(unaff_x19 + 0x18);
            if (uVar7 < *(ulong *)(unaff_x19 + 0x18)) {
              uVar3 = uVar7;
            }
            uVar7 = uVar7 - uVar3;
            FUN_ffffff8008270300(*(undefined8 *)(unaff_x19 + 0x20),lVar5,uVar3);
            lVar6 = *(long *)(unaff_x19 + 0x18) - uVar3;
            *(long *)(unaff_x19 + 0x18) = lVar6;
            *(ulong *)(unaff_x19 + 0x20) = *(long *)(unaff_x19 + 0x20) + uVar3;
            if (lVar6 == 0) {
              uVar1 = *(int *)(unaff_x19 + 0x28) + 1;
              *(uint *)(unaff_x19 + 0x28) = uVar1;
              uVar1 = *(int *)(*(long *)(unaff_x19 + 8) + 0x18) - 1U & uVar1;
              *(uint *)(unaff_x19 + 0x28) = uVar1;
              uVar4 = *(undefined8 *)(*(long *)(unaff_x19 + 8) + (long)(int)uVar1 * 8 + 0xf0);
              *(undefined8 *)(unaff_x19 + 0x18) = 0x1000;
              *(undefined8 *)(unaff_x19 + 0x20) = uVar4;
            }
            lVar5 = lVar5 + uVar3;
          } while (uVar7 != 0);
          plVar8 = (long *)*plVar8;
        } while (plVar10 != plVar8);
        return;
      }
      uVar2 = *(ulong *)(unaff_x19 + 0x18);
      if (unaff_x21 < *(ulong *)(unaff_x19 + 0x18)) {
        uVar2 = unaff_x21;
      }
      unaff_x21 = unaff_x21 - uVar2;
      unaff_x23 = lVar5 + uVar2;
      FUN_ffffff8008270300(*(undefined8 *)(unaff_x19 + 0x20),lVar5,uVar2);
      lVar6 = *(long *)(unaff_x19 + 0x18) - uVar2;
      *(long *)(unaff_x19 + 0x18) = lVar6;
      *(ulong *)(unaff_x19 + 0x20) = *(long *)(unaff_x19 + 0x20) + uVar2;
      lVar5 = unaff_x23;
    } while (lVar6 != 0);
    param_3 = *(long *)(unaff_x19 + 8);
    param_1 = *(int *)(unaff_x19 + 0x28) + 1;
    *(uint *)(unaff_x19 + 0x28) = param_1;
    param_2 = *(int *)(param_3 + 0x18) - 1;
  } while( true );
}

