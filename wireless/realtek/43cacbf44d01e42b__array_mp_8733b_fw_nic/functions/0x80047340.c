// 功能：按旧索引累计计数差及次数，用 0x21e 和 0x1e0 区分统计组，再将第三个参数记为新索引的起始值。
// 名称：FUN_80047340
// 地址：0x80047340
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047340(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint in_lo;

  uVar4 = param_1 & 0xff;
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar3 = *(uint *)(uVar4 * 4 + -0x7fdfb834);
    uVar1 = -uVar3;
    if (param_3 <= uVar3) {
      uVar1 = ~uVar3;
    }
    uVar1 = param_3 + uVar1;
    piVar5 = (int *)(uVar4 * 4 + -0x7fdfb7e4);
    *piVar5 = uVar1 + *piVar5;
    piVar5 = (int *)(uVar4 * 4 + -0x7fdfb80c);
    *piVar5 = *piVar5 + 1;
    if (uVar4 < 10) {
      uVar3 = 1 << (param_1 & 0x1f);
      if ((uVar3 & 0x21e) != 0) {
        iRam80204848 = uVar1 + iRam80204848;
        iRam80204850 = uVar1 + iRam80204850;
        uRam80204858 = param_3;
        goto LAB_800473f2;
      }
      if ((uVar3 & 0x1e0) == 0) goto LAB_800473f2;
      iRam80204844 = uVar1 + iRam80204844;
      iRam8020484c = uVar1 + iRam8020484c;
      uRam80204854 = param_3;
    }
    else {
LAB_800473f2:
      if (uVar4 == 1) {
        if (*(uint *)(iRam802046c8 + 4) < uVar1) {
          *(uint *)(iRam802046c8 + 4) = uVar1;
        }
        if (uRam802047f8 == 0) {
          trap(7);
        }
        else {
          in_lo = uRam80204820 / uRam802047f8;
        }
        *(uint *)(iRam802046c8 + 0xc) = in_lo;
        goto LAB_80047498;
      }
    }
    if (uVar4 == 4) {
      if (*(uint *)(iRam802046c8 + 8) < uVar1) {
        *(uint *)(iRam802046c8 + 8) = uVar1;
      }
      if (uRam80204804 == 0) {
        trap(7);
      }
      else {
        in_lo = uRam8020482c / uRam80204804;
      }
      *(uint *)(iRam802046c8 + 0x10) = in_lo;
      goto LAB_80047498;
    }
  }
  if (uVar4 == 9) {
    if (*(ushort *)(iRam802046c4 + 0x3a) < uVar1) {
      *(short *)(iRam802046c4 + 0x3a) = (short)uVar1;
    }
    if (uRam80204818 == 0) {
      trap(7);
    }
    else {
      in_lo = uRam80204840 / uRam80204818;
    }
    *(short *)(iRam802046c4 + 0x38) = (short)in_lo;
  }
LAB_80047498:
  if (param_2 == 1) {
    FUN_80047108(1,param_3);
  }
  else {
    iVar2 = FUN_8004731c(uVar4,param_2);
    if (iVar2 != 0) {
      FUN_80047108(0,param_3);
      FUN_80047250();
    }
  }
  *(uint *)(param_2 * 4 + -0x7fdfb834) = param_3;
  return;
}
