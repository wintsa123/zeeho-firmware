// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f415f0、FUN_00f43464、FUN_00f45584、FUN_00f42000、FUN_00f422a8，操作全局量 LAB_00f443c8、LAB_00f4440c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4430c
// 地址：0xf4430c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f4430c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = FUN_00f415f0();
  if (uVar1 != 0) {
    return uVar1;
  }
  if (*(byte *)((int)param_1 + 7) != 0) {
    return (uint)*(byte *)((int)param_1 + 7);
  }
  if ((*(byte *)((int)param_1 + 6) & 2) == 0) {
    return 7;
  }
  uVar1 = param_1[2];
  if ((uint)param_1[3] <= uVar1) {
    return 0;
  }
  param_1[3] = uVar1;
  *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) | 0x20;
  if (uVar1 == 0) {
    uVar2 = FUN_00f43464(*param_1,param_1[4]);
    param_1[4] = 0;
LAB_00f443c8:
    if (uVar2 != 0) goto LAB_00f4440c;
LAB_00f443d0:
    if ((*(byte *)((int)param_1 + 6) & 0x40) == 0) {
      return 0;
    }
    iVar3 = FUN_00f45584(*(undefined1 *)(*param_1 + 1),param_1 + 9,param_1[6],1);
    if (iVar3 == 0) {
      *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) & 0xbf;
      return 0;
    }
  }
  else {
    uVar1 = FUN_00f42000(*param_1,param_1[5]);
    if (uVar1 != 0xffffffff) {
      if (uVar1 == 1) {
        uVar2 = 2;
        goto LAB_00f4440c;
      }
      if (uVar1 < *(uint *)(*param_1 + 0x18)) {
        uVar2 = FUN_00f422a8(*param_1,param_1[5],0xfffffff);
        if (uVar2 != 0) goto LAB_00f4440c;
        uVar2 = FUN_00f43464(*param_1,uVar1);
        goto LAB_00f443c8;
      }
      goto LAB_00f443d0;
    }
  }
  uVar2 = 1;
LAB_00f4440c:
  *(char *)((int)param_1 + 7) = (char)uVar2;
  return uVar2;
}
