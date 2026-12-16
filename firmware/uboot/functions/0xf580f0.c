// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f580f0
// 地址：0xf580f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint * FUN_00f580f0(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  param_2 = param_2 & 0xff;
  if (param_3 < 0x11) {
    puVar1 = param_1;
    while (puVar2 = puVar1, puVar2 != (uint *)((int)param_1 + param_3)) {
      puVar1 = (uint *)((int)puVar2 + 1);
      if ((byte)*puVar2 != param_2) {
        return puVar2;
      }
    }
  }
  else {
    if (((uint)param_1 & 7) != 0) {
      iVar4 = 8 - ((uint)param_1 & 7);
      puVar1 = param_1;
      do {
        puVar2 = (uint *)((int)puVar1 + 1);
        if ((byte)*puVar1 != param_2) {
          if (puVar1 != (uint *)0x0) {
            return puVar1;
          }
          break;
        }
        puVar1 = puVar2;
      } while ((uint *)((int)param_1 + iVar4) != puVar2);
      param_1 = (uint *)((int)param_1 + iVar4);
      param_3 = param_3 - iVar4;
    }
    uVar5 = param_2 << 8 | param_2;
    uVar5 = uVar5 << 0x10 | uVar5;
    uVar6 = param_3 >> 3;
    do {
      puVar1 = param_1 + 2;
      if (param_1[1] != uVar5 || *param_1 != uVar5) {
        do {
          puVar2 = (uint *)((int)param_1 + 1);
          if ((byte)*param_1 != param_2) {
            return param_1;
          }
          param_1 = puVar2;
        } while (puVar2 != puVar1);
        return (uint *)0x0;
      }
      uVar6 = uVar6 - 1;
      param_1 = puVar1;
    } while (uVar6 != 0);
    puVar2 = puVar1;
    while (puVar3 = puVar2, puVar3 != (uint *)((int)puVar1 + (param_3 & 7))) {
      puVar2 = (uint *)((int)puVar3 + 1);
      if ((byte)*puVar3 != param_2) {
        return puVar3;
      }
    }
  }
  return (uint *)0x0;
}
