// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084557b8
// address: 0xffffff80084557b8
// body: available
// range: 0xffffff80084557b8-0xffffff8008455943 inclusive
// range: 0xffffff8008455948-0xffffff8008455ad3 inclusive
// range: 0xffffff8008455ad8-0xffffff8008455b0b inclusive
// range: 0xffffff8008455b10-0xffffff8008455b2b inclusive
// range: 0xffffff8008455b30-0xffffff8008455b5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_ffffff80084557b8(undefined8 param_1,undefined1 *param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  code *pcVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  if ((param_2 != (undefined1 *)0x0) && (uVar8 = FUN_ffffff8008270990(param_2), 0x13 < uVar8)) {
    return (undefined4 *)0xffffffffffffffea;
  }
  if ((((param_4 == (long *)0x0) || (*param_4 == 0)) || (param_4[1] == 0)) || (param_4[2] == 0)) {
    return (undefined4 *)0xffffffffffffffea;
  }
  puVar9 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x330);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)&DAT_fffffffffffffff4;
  }
  else {
    iVar7 = FUN_ffffff8008453b90(0xffffff8008ad2878,&DAT_ffffff8008a63010,puVar9);
    if (iVar7 == 0) {
      if (param_2 == (undefined1 *)0x0) {
        param_2 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff8008278a58(puVar9 + 1,param_2,0x14);
      FUN_ffffff8008071340(puVar9 + 0xba,s__cdev_>lock_ffffff80087d8290,0xffffff8008ad28b0);
      *(undefined4 **)(puVar9 + 0xc4) = puVar9 + 0xc4;
      *(undefined4 **)(puVar9 + 0xc6) = puVar9 + 0xc4;
      *(undefined **)(puVar9 + 0xa6) = &DAT_ffffff8008a630d8;
      *(undefined ***)(puVar9 + 0xa8) = &PTR_DAT_ffffff8008a631b8;
      *(undefined8 *)(puVar9 + 0xb4) = param_3;
      *(undefined1 *)(puVar9 + 0xb8) = 0;
      *(undefined8 *)(puVar9 + 0xb2) = param_1;
      *(long **)(puVar9 + 0xb6) = param_4;
      FUN_ffffff80083701e0(puVar9 + 6,s_cooling_device_d_ffffff80087d82a0,*puVar9);
      iVar7 = FUN_ffffff8008372390(puVar9 + 6);
      if (iVar7 == 0) {
        FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
        puVar6 = DAT_ffffff8008a62f60;
        puVar13 = (undefined8 *)(DAT_ffffff8008a62f60 + 2);
        DAT_ffffff8008a62f60 = puVar9 + 200;
        *puVar13 = puVar9 + 200;
        *(undefined4 **)(puVar9 + 200) = puVar6;
        *(undefined4 ***)(puVar9 + 0xca) = &DAT_ffffff8008a62f60;
        FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
        FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
        puVar13 = DAT_ffffff8008a62f18;
        if ((undefined8 **)DAT_ffffff8008a62f18 != &DAT_ffffff8008a62f18) {
          do {
            puVar12 = puVar13 + -0x74;
            lVar15 = puVar13[-0xf];
            pcVar11 = *(code **)puVar13[-0x10];
            if (lVar15 == 0) {
              if (pcVar11 != (code *)0x0) goto LAB_ffffff8008455948;
            }
            else if (pcVar11 == (code *)0x0) {
              lVar10 = *(long *)(lVar15 + 0x20);
              if ((lVar10 != 0) && (iVar7 = *(int *)(lVar15 + 0x18), 0 < iVar7)) {
                uVar8 = 0;
                while( true ) {
                  uVar14 = -(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
                  if ((*(long *)(lVar10 + uVar14) == 0) &&
                     (pcVar11 = *(code **)(lVar10 + uVar14 + 0x18), pcVar11 != (code *)0x0)) {
                    iVar7 = (*pcVar11)(puVar12,puVar9);
                    if (iVar7 == 0) {
                      *(undefined4 **)(*(long *)(lVar15 + 0x20) + uVar14) = puVar9;
                      lVar10 = *(long *)(lVar15 + 0x20) + uVar14;
                      FUN_ffffff80084556d8
                                (puVar12,*(undefined4 *)(lVar10 + 0xc),puVar9,
                                 *(undefined8 *)(lVar10 + 0x10),*(undefined4 *)(lVar10 + 8));
                      iVar7 = *(int *)(lVar15 + 0x18);
                    }
                    else {
                      iVar7 = *(int *)(lVar15 + 0x18);
                    }
                  }
                  uVar1 = (int)uVar8 + 1;
                  uVar8 = (ulong)uVar1;
                  if (iVar7 <= (int)uVar1) break;
                  lVar10 = *(long *)(lVar15 + 0x20);
                }
              }
            }
            else {
LAB_ffffff8008455948:
              iVar7 = (*pcVar11)(puVar12,puVar9);
              if (iVar7 != 0) {
                FUN_ffffff8008371618
                          (puVar13 + -0x71,s_binding_zone__s_with_cdev__s_fai_ffffff80087d8268,
                           (long)puVar13 + -0x39c,puVar9 + 1,iVar7);
              }
            }
            puVar13 = (undefined8 *)*puVar13;
          } while ((undefined8 **)puVar13 != &DAT_ffffff8008a62f18);
        }
        FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
        FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
        for (puVar13 = DAT_ffffff8008a62f18; (undefined8 **)puVar13 != &DAT_ffffff8008a62f18;
            puVar13 = (undefined8 *)*puVar13) {
          piVar2 = (int *)((long)puVar13 + -0x84);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar7 = *piVar2;
            if (iVar7 != 1) goto LAB_ffffff8008455a2c;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = 0;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar7 = 1;
LAB_ffffff8008455a2c:
          if (((iVar7 != 0) && (_DAT_ffffff8008ad28a8 == 0)) &&
             (*(long *)(puVar13[-0x10] + 0x10) != 0)) {
            FUN_ffffff8008454cb8(puVar13 + -0x74,0);
          }
        }
        FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
      }
      else {
        uVar3 = *puVar9;
        FUN_ffffff8008681820(&DAT_ffffff8008a63010);
        FUN_ffffff8008272408(0xffffff8008ad2878,uVar3);
        FUN_ffffff8008681908(&DAT_ffffff8008a63010);
        FUN_ffffff8008151e68(puVar9);
        puVar9 = (undefined4 *)(long)iVar7;
      }
    }
    else {
      FUN_ffffff8008151e68(puVar9);
      puVar9 = (undefined4 *)(long)iVar7;
    }
  }
  return puVar9;
}

