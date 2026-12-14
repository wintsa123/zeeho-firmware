// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a4fc、FUN_8010a580，操作全局量 LAB_8003aa98，根据条件分支处理，包含循环遍历。
// 名称：FUN_8010a944
// 地址：0x8010a944
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a944。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a944(char param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == '\0') {
    piVar1 = (int *)0x80207df8;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) >> 1 & 1) != 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    iVar2 = FUN_8010a4fc();
    if ((((bRam8020453c & 0x7f) == 0) || (bRam8020453f >> 5 != bRam80204d31)) ||
       ((bRam8020453d & 0xf) == 0)) {
      if (iRam80207ddc == iVar2) goto LAB_8003aa98;
    }
    else {
      iVar2 = (uint)bRam8020454a * iVar2;
      if (iRam80207ddc == iVar2) goto LAB_8003aa98;
    }
    FUN_8010a580(iVar2);
  }
  else {
    piVar1 = (int *)0x80207df8;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) >> 1 & 1) == 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    if ((bRam80204d31 == 0xff) && (iRam80207de8 = iRam80207de8 + 1, iRam80207de8 == iRam80207de4)) {
      piVar1 = (int *)0x80207df8;
      iVar2 = 0;
      do {
        if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) & 1) != 0) &&
           ((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) >> 1 & 1) != 0)) {
          *piVar1 = *piVar1 + 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 6;
      } while (iVar2 != 10);
      iRam80207de8 = 0;
    }
  }
LAB_8003aa98:
  uRam80200254 = uRam80200254 | 0x1000;
  return;
}
