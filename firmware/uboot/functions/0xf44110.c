// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41a78、FUN_00f4296c、FUN_00f42190、FUN_00f417a8，操作全局量 LAB_00f441c4、LAB_00f44194，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f44110
// 地址：0xf44110
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f44110(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 auStack_14 [12];

  if (param_1 == (undefined4 *)0x0) {
    return 9;
  }
  local_1c = param_2;
  iVar1 = FUN_00f41a78(&local_18,&local_1c,0);
  if (iVar1 != 0) goto LAB_00f441c4;
  *param_1 = local_18;
  param_1[6] = auStack_14;
  param_1[7] = 0xf9879e;
  iVar1 = FUN_00f4296c(param_1,local_1c);
  if (iVar1 == 0) {
    if (param_1[5] == 0) {
LAB_00f44194:
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(local_18 + 6);
      iVar1 = FUN_00f42190(param_1,0);
      goto LAB_00f441ac;
    }
    if ((*(byte *)(param_1[5] + 0xb) & 0x10) != 0) {
      uVar2 = FUN_00f417a8(*local_18);
      param_1[2] = uVar2;
      goto LAB_00f44194;
    }
  }
  else {
LAB_00f441ac:
    if (iVar1 != 4) {
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_00f441c4;
    }
  }
  iVar1 = 5;
LAB_00f441c4:
  *param_1 = 0;
  return iVar1;
}
