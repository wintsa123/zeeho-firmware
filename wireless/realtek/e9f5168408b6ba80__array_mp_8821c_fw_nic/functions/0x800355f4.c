// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80034208、FUN_8003556c、FUN_80034cd4、FUN_80109e34，操作全局量 LAB_80105658、LAB_8010566c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_800355f4
// 地址：0x800355f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801055f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
int FUN_800355f4(uint param_1,char param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uStack_20;

  param_1 = param_1 & 0xff;
  if (param_2 == '\0') {
    iVar3 = bRam80204055 + 4;
LAB_80105658:
    uVar4 = iVar3 << 8 | uRam8003e498;
    uVar2 = 1 << (param_1 + 4 & 0x1f);
  }
  else {
    if (param_2 != '\x01') {
      uVar4 = 0;
      if (param_2 != '\x02') goto LAB_8010566c;
      iVar3 = bRam80204055 + 9;
      goto LAB_80105658;
    }
    if (bRam80204055 == 2) {
      uVar4 = 1 << (param_1 + 4 & 0x1f);
      uVar2 = uRam8003e574;
    }
    else {
      uVar4 = 1 << (param_1 + 4 & 0x1f);
      uVar2 = uRam8003e578;
    }
  }
  uVar4 = uVar4 | uVar2;
LAB_8010566c:
  FUN_80034208();
  (*pcRam802074d0)(0x1b00,0xffffffff,uVar4);
  (*pcRam802074d0)(0x1b00,0xffffffff,uVar4 + 1);
  (*pcRam802074d8)(2);
  iVar3 = FUN_8003556c(param_1,1);
  (*pcRam802073e8)(0x38,uRam80208364);
  uVar4 = param_1 * 2;
  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498 | uVar4);
  uStack_20 = (undefined1)iVar3;
  if (param_2 == '\0') {
    if (iVar3 == 0) {
      FUN_80034cd4(2,param_1);
    }
    else {
      (*pcRam802074d0)(*(undefined2 *)(uVar4 + 0x8003de50),1,0);
    }
    if (iVar3 == 0) {
      uVar1 = *(undefined2 *)(param_1 * 2 + -0x7ffc21b0);
    }
    else {
      uVar1 = *(undefined2 *)(param_1 * 2 + -0x7ffc21b0);
    }
    (*pcRam802074d0)(uVar1,1,iVar3 == 0);
    *(undefined1 *)((param_1 + 0x1f54) * 2 + -0x7fdffe2e) = uStack_20;
  }
  else {
    if (param_2 == '\x02') {
      uVar2 = FUN_80109e34(param_1,0,uRam8003e4d4);
      *(ushort *)((param_1 + 0x330) * 2 + -0x7fdf8312) =
           (ushort)(uVar2 >> 5) & 0xff | (ushort)bRam80208345 << 8;
      (*pcRam802074d0)(0x1b38,0xffffffff,uRam8003e310);
      if (iVar3 == 0) {
        FUN_80034cd4(3,param_1);
      }
      else {
        (*pcRam802074d0)(*(undefined2 *)(uVar4 + 0x8003de50),0xc00,0);
      }
    }
    *(undefined1 *)(param_1 * 2 + -0x7fdfbf85) = uStack_20;
  }
  return iVar3;
}
