// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x3d8 处的操作。
// rea decompile_all
// name: FUN_ffffff800846a0c0
// address: 0xffffff800846a0c0
// body: available
// range: 0xffffff800846a0c0-0xffffff800846a38b inclusive
// range: 0xffffff800846a390-0xffffff800846a3f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800846a0c0(long param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int local_c;
  undefined8 local_8;
  
  uVar11 = (ulong)param_3;
  FUN_ffffff8008014090();
  if (9 < param_3) {
    return -0x16;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x3e0);
  if (puVar10 == (undefined8 *)0x0) {
    puVar10 = &DAT_ffffff80089bd8d8;
    FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,0);
    lVar3 = FUN_ffffff80083786a0();
  }
  else {
    FUN_ffffff80082858d0(puVar10,4,0);
    lVar3 = FUN_ffffff80083786a0();
  }
  if (lVar3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(lVar3 + 0x230);
  }
  iVar8 = 0;
  puVar4 = (undefined8 *)FUN_ffffff800846df30(uVar9,s_cpu_idle_states_ffffff80087d9a80,0);
  do {
    if (puVar4 == (undefined8 *)0x0) {
LAB_ffffff800846a180:
      if (iVar8 == 0) {
        return 0;
      }
      *(uint *)(param_1 + 0x3d8) = param_3;
      return iVar8;
    }
    cVar1 = FUN_ffffff800846bfd8();
    if (cVar1 != '\0') {
      iVar2 = FUN_ffffff80082858d0(puVar10,4,0);
      while (iVar2 = FUN_ffffff80082858d0(puVar10,4,(long)(iVar2 + 1)), iVar2 < DAT_ffffff80089bda00
            ) {
        lVar3 = FUN_ffffff80083786a0();
        if (lVar3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(lVar3 + 0x230);
        }
        puVar7 = (undefined8 *)FUN_ffffff800846df30(uVar6,s_cpu_idle_states_ffffff80087d9a80,iVar8);
        if (puVar4 != puVar7) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087d9b70,puVar4[3]);
          return -0x16;
        }
      }
      if ((int)uVar11 != 10) {
        lVar3 = FUN_ffffff800846c668(param_2,puVar4);
        if (lVar3 == 0) {
          uVar9 = 0xffffffed;
          goto LAB_ffffff800846a374;
        }
        lVar5 = param_1 + uVar11 * 0x60;
        *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(lVar3 + 0xc0);
        iVar2 = FUN_ffffff800846bb20(puVar4,s_wakeup_latency_us_ffffff80087d9ae0,lVar5 + 0x4c,1,0);
        if (iVar2 < 0) {
          iVar2 = FUN_ffffff800846bb20(puVar4,s_entry_latency_us_ffffff80087d9ba8,&local_c,1,0);
          if ((-1 < iVar2) &&
             (iVar2 = FUN_ffffff800846bb20(puVar4,s_exit_latency_us_ffffff80087d9bc0,&local_8,1,0),
             -1 < iVar2)) {
            *(int *)(lVar5 + 0x4c) = local_c + (int)local_8;
            goto LAB_ffffff800846a22c;
          }
        }
        else {
LAB_ffffff800846a22c:
          iVar2 = FUN_ffffff800846bb20
                            (puVar4,s_min_residency_us_ffffff80087d9af8,
                             param_1 + uVar11 * 0x60 + 0x54,1,0);
          if (-1 < iVar2) {
            iVar2 = FUN_ffffff800846ca58(puVar4,s_idle_state_name_ffffff80087d9bd0,&local_8);
            if (iVar2 != 0) {
              local_8 = *puVar4;
            }
            lVar3 = param_1 + uVar11 * 0x60;
            *(undefined4 *)(lVar3 + 0x48) = 0;
            lVar5 = FUN_ffffff800846b6f8(puVar4,s_local_timer_stop_ffffff80087d9b10,0);
            if (lVar5 != 0) {
              *(uint *)(lVar3 + 0x48) = *(uint *)(lVar3 + 0x48) | 4;
            }
            FUN_ffffff8008278580(param_1 + uVar11 * 0x60 + 0x18,*puVar4,0xf);
            FUN_ffffff8008278580(param_1 + uVar11 * 0x60 + 0x28,local_8,0x1f);
            uVar11 = (ulong)((int)uVar11 + 1);
            goto LAB_ffffff800846a164;
          }
        }
        uVar9 = 0xffffffea;
LAB_ffffff800846a374:
        FUN_ffffff80080fcfec(&DAT_ffffff80087d9b28,puVar4[3],uVar9);
        return -0x16;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087d9a90);
      param_3 = 10;
      goto LAB_ffffff800846a180;
    }
LAB_ffffff800846a164:
    iVar8 = iVar8 + 1;
    param_3 = (uint)uVar11;
    puVar4 = (undefined8 *)FUN_ffffff800846df30(uVar9,s_cpu_idle_states_ffffff80087d9a80,iVar8);
  } while( true );
}

