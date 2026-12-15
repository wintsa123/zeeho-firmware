// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800824c050
// address: 0xffffff800824c050
// body: available
// range: 0xffffff800824c050-0xffffff800824c093 inclusive
// range: 0xffffff800824c098-0xffffff800824c1eb inclusive
// range: 0xffffff800824c1f0-0xffffff800824c1fb inclusive
// range: 0xffffff800824c200-0xffffff800824c223 inclusive
// range: 0xffffff800824c228-0xffffff800824c23b inclusive
// range: 0xffffff800824c240-0xffffff800824c24b inclusive
// range: 0xffffff800824c250-0xffffff800824c25b inclusive
// range: 0xffffff800824c260-0xffffff800824c273 inclusive
// range: 0xffffff800824c278-0xffffff800824c283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800824c050(long *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  uVar4 = 0xffffffff;
  FUN_ffffff8008014090();
  cVar2 = FUN_ffffff800824a230(param_1);
  if (cVar2 != '\0') {
    lVar11 = sp_el0;
    puVar5 = *(undefined8 **)(lVar11 + 0x6b0);
    if (puVar5 != (undefined8 *)0x0) {
      *param_1 = 0;
      if ((undefined8 *)puVar5[1] == (undefined8 *)0x0) {
        *puVar5 = param_1;
      }
      else {
        *(undefined8 *)puVar5[1] = param_1;
      }
      puVar5[1] = param_1;
      return 0xffffffff;
    }
    if (*param_1 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800824c284);
      (*pcVar1)();
    }
    uVar4 = 0xffffffff;
    local_18 = (long *)0x0;
    local_20 = (long *)0x0;
    *(long ***)(lVar11 + 0x6b0) = &local_20;
LAB_ffffff800824c0f8:
    lVar11 = *(long *)(*(long *)(param_1[1] + 0x88) + 0x3a0);
    iVar3 = FUN_ffffff800824bd88(lVar11,0);
    if (iVar3 == 0) {
      local_10 = local_20;
      local_8 = local_18;
      local_20 = (long *)0x0;
      local_18 = (long *)0x0;
      uVar4 = (**(code **)(lVar11 + 0x90))(lVar11,param_1);
      FUN_ffffff800824bf78(lVar11);
      plVar6 = (long *)0x0;
      plVar8 = (long *)0x0;
      plVar9 = (long *)0x0;
      plVar10 = (long *)0x0;
LAB_ffffff800824c14c:
      plVar7 = plVar6;
      if (local_20 != (long *)0x0) {
        while( true ) {
          plVar7 = local_20;
          local_20 = (long *)*plVar7;
          if (local_20 == (long *)0x0) {
            local_18 = (long *)0x0;
          }
          *plVar7 = 0;
          if (lVar11 == *(long *)(*(long *)(plVar7[1] + 0x88) + 0x3a0)) {
            if (plVar8 == (long *)0x0) {
              plVar8 = plVar7;
              plVar10 = plVar7;
            }
            else {
              *plVar8 = (long)plVar7;
              plVar8 = plVar7;
            }
            goto LAB_ffffff800824c14c;
          }
          if (plVar6 == (long *)0x0) break;
          *plVar6 = (long)plVar7;
          plVar6 = plVar7;
          if (local_20 == (long *)0x0) goto LAB_ffffff800824c18c;
        }
        plVar6 = plVar7;
        plVar9 = plVar7;
        goto LAB_ffffff800824c14c;
      }
LAB_ffffff800824c18c:
      if (plVar9 != (long *)0x0) {
        if (local_18 == (long *)0x0) {
          local_20 = plVar9;
          local_18 = plVar7;
        }
        else {
          *local_18 = (long)plVar9;
          local_18 = plVar7;
        }
      }
      if (plVar10 != (long *)0x0) {
        if (local_18 == (long *)0x0) {
          local_20 = plVar10;
        }
        else {
          *local_18 = (long)plVar10;
        }
        local_18 = plVar8;
      }
      if (local_10 != (long *)0x0) {
        plVar6 = local_10;
        if (local_18 != (long *)0x0) {
          *local_18 = (long)local_10;
          plVar6 = local_20;
        }
        local_18 = local_8;
        local_20 = plVar6;
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 0xfffffffb;
      FUN_ffffff8008243790(param_1);
    }
    if (local_20 != (long *)0x0) {
      plVar6 = (long *)*local_20;
      param_1 = local_20;
      if (plVar6 == (long *)0x0) {
        local_18 = (long *)0x0;
        *local_20 = 0;
        local_20 = plVar6;
      }
      else {
        *local_20 = 0;
        local_20 = plVar6;
      }
      goto LAB_ffffff800824c0f8;
    }
    lVar11 = sp_el0;
    *(undefined8 *)(lVar11 + 0x6b0) = 0;
  }
  return uVar4;
}

