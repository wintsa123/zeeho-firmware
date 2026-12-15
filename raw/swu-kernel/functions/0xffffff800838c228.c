// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800838c228
// address: 0xffffff800838c228
// body: available
// range: 0xffffff800838c228-0xffffff800838c283 inclusive
// range: 0xffffff800838c288-0xffffff800838c333 inclusive
// range: 0xffffff800838c338-0xffffff800838c513 inclusive
// range: 0xffffff800838c518-0xffffff800838c61f inclusive
// range: 0xffffff800838c628-0xffffff800838c63b inclusive
// range: 0xffffff800838c648-0xffffff800838c64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800838c228(undefined8 param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint local_14;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff8008a4a200);
  if ((undefined8 **)DAT_ffffff8008a4a228 != &DAT_ffffff8008a4a228) {
    lVar4 = DAT_ffffff8008a4a228[0x25];
    puVar8 = DAT_ffffff8008a4a228;
    while (lVar4 != param_2) {
      puVar8 = (undefined8 *)*puVar8;
      if ((undefined8 **)puVar8 == &DAT_ffffff8008a4a228) goto LAB_ffffff800838c2a0;
      lVar4 = puVar8[0x25];
    }
    if (*(int *)((long)puVar8 + 0x13c) == 2 && puVar8 != (undefined8 *)0x0) {
      lVar4 = FUN_ffffff800838aac0(param_1);
      iVar9 = -0xc;
      if (lVar4 != 0) {
        iVar9 = 0;
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
      return iVar9;
    }
  }
LAB_ffffff800838c2a0:
  FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
  lVar4 = FUN_ffffff800846c038(param_2,0);
  if (lVar4 != 0) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      FUN_ffffff8008681820(&DAT_ffffff8008a4a200);
      lVar5 = FUN_ffffff800838b088(param_1,&local_10);
      if (lVar5 == 0) {
        iVar2 = -0xc;
        FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
        goto LAB_ffffff800838c408;
      }
      iVar2 = FUN_ffffff800846bd38(lVar4,s_opp_hz_ffffff80087ba020,&local_8);
      lVar6 = local_10;
      if (iVar2 < 0) {
        FUN_ffffff8008371618
                  (param_1,s__s__opp_hz_not_found_ffffff80087ba028,
                   s__opp_add_static_v2_ffffff80086ebb70);
LAB_ffffff800838c3f0:
        FUN_ffffff800838af28(local_10,lVar5,0);
        FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
        goto LAB_ffffff800838c408;
      }
      uVar10 = *(uint *)(local_10 + 0x150);
      if (*(long *)(local_10 + 0x148) == 0) {
        lVar6 = FUN_ffffff800846b6f8(lVar4,s_opp_supported_hw_ffffff80087ba040,0);
        if (lVar6 != 0) goto LAB_ffffff800838c538;
LAB_ffffff800838c370:
        *(undefined8 *)(lVar5 + 0x18) = local_8;
        lVar6 = FUN_ffffff800846b6f8(lVar4,s_turbo_mode_ffffff80087ba0f8,0);
        *(undefined1 *)(lVar5 + 0x10) = 1;
        *(bool *)(lVar5 + 0x12) = lVar6 != 0;
        *(undefined1 *)(lVar5 + 0x11) = 0;
        *(long *)(lVar5 + 0x60) = lVar4;
        iVar2 = FUN_ffffff800846bb20(lVar4,s_clock_latency_ns_ffffff80087ba108,&local_14,1,0);
        if (-1 < iVar2) {
          *(ulong *)(lVar5 + 0x40) = (ulong)local_14;
        }
        iVar2 = FUN_ffffff800838bfd8(lVar5,param_1,local_10 + 0x158);
        if ((iVar2 != 0) || (iVar2 = FUN_ffffff800838b110(param_1,lVar5,local_10), iVar2 != 0))
        goto LAB_ffffff800838c3f0;
        lVar6 = FUN_ffffff800846b6f8(lVar4,s_opp_suspend_ffffff80087ba098,0);
        if (lVar6 != 0) {
          if (*(long *)(local_10 + 0x140) == 0) {
            *(undefined1 *)(lVar5 + 0x13) = 1;
            *(long *)(local_10 + 0x140) = lVar5;
          }
          else {
            FUN_ffffff8008371700
                      (param_1,s__s__Multiple_suspend_OPPs_found___ffffff80087ba0a8,
                       s__opp_add_static_v2_ffffff80086ebb70,
                       *(undefined8 *)(*(long *)(local_10 + 0x140) + 0x18),
                       *(undefined8 *)(lVar5 + 0x18));
          }
        }
        if (*(ulong *)(local_10 + 0x130) < *(ulong *)(lVar5 + 0x40)) {
          *(ulong *)(local_10 + 0x130) = *(ulong *)(lVar5 + 0x40);
        }
        FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
        FUN_ffffff8008045158(local_10 + 0x10,0,lVar5);
      }
      else {
        do {
          uVar10 = uVar10 - 1;
          if (uVar10 == 0xffffffff) goto LAB_ffffff800838c370;
          iVar3 = FUN_ffffff800846bc80(lVar4,s_opp_supported_hw_ffffff80087ba040,uVar10,&local_14);
          if (iVar3 != 0) {
            FUN_ffffff8008371700
                      (param_1,s__s__failed_to_read_opp_supported_ffffff80087ba058,
                       s__opp_is_supported_ffffff80086ebb88,uVar10,iVar3);
            break;
          }
        } while ((*(uint *)(*(long *)(lVar6 + 0x148) + (ulong)uVar10 * 4) & local_14) != 0);
LAB_ffffff800838c538:
        FUN_ffffff800838af28(local_10,lVar5,0);
        FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
        if (iVar2 != 0) {
LAB_ffffff800838c408:
          FUN_ffffff8008371618
                    (param_1,s__s__Failed_to_add_OPP___d_ffffff80087ba0d8,
                     s__of_add_opp_table_v2_ffffff80086ebba0,iVar2);
          FUN_ffffff800838b438(param_1,0);
          return iVar2;
        }
      }
      lVar4 = FUN_ffffff800846c038(param_2,lVar4);
    } while (lVar4 != 0);
    if (iVar9 != 0) {
      FUN_ffffff8008681820(&DAT_ffffff8008a4a200);
      uVar7 = FUN_ffffff8008389dd8(param_1);
      if (0xfffffffffffff000 < uVar7) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800838c63c);
        (*pcVar1)();
      }
      *(long *)(uVar7 + 0x128) = param_2;
      lVar4 = FUN_ffffff800846b6f8(param_2,s_opp_shared_ffffff80087b9f28,0);
      if (lVar4 == 0) {
        *(undefined4 *)(uVar7 + 0x13c) = 1;
      }
      else {
        *(undefined4 *)(uVar7 + 0x13c) = 2;
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800838c620);
  (*pcVar1)();
}

