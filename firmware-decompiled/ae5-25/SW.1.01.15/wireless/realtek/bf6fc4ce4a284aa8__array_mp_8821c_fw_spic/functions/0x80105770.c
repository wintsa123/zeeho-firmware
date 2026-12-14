// 功能：功能未能确认。读写 0x80207d68 的字，向 0x80200254 写入字，比较 v1 与 10，调用 0x80105328。
// 名称：FUN_80105770
// 地址：0x80105770
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035770。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105770(char param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == '\0') {
    piVar1 = (int *)0x80207d78;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8294) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8294) >> 1 & 1) != 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    iVar2 = FUN_80105328();
    if (iRam80207d5c != iVar2) {
      FUN_801053ac(iVar2);
    }
  }
  else {
    piVar1 = (int *)0x80207d78;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8294) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8294) >> 1 & 1) == 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    if (cRam80204d31 == -1) {
      iRam80207d68 = iRam80207d68 + 1;
      if (iRam80207d68 == iRam80207d64) {
        piVar1 = (int *)0x80207d78;
        iVar2 = 0;
        do {
          if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8294) & 1) != 0) &&
             ((*(byte *)(iVar2 * 0x18 + -0x7fdf8294) >> 1 & 1) != 0)) {
            *piVar1 = *piVar1 + 1;
          }
          iVar2 = iVar2 + 1;
          piVar1 = piVar1 + 6;
        } while (iVar2 != 10);
        iRam80207d68 = 0;
      }
    }
  }
  uRam80200254 = uRam80200254 | 0x1000;
  return;
}
