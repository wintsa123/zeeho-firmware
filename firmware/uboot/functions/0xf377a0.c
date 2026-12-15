// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff8b、0xffffffea，返回处理结果。
// 名称：FUN_00f377a0
// 地址：0xf377a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f377a0(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (-1 < (int)param_4) {
    uVar1 = *(uint *)(param_1 + 8);
    uVar2 = *(uint *)(param_1 + 0xc);
    bVar3 = uVar2 <= param_4;
    if (param_4 == uVar2) {
      bVar3 = uVar1 <= param_3;
    }
    if (!bVar3 || param_4 == uVar2 && param_3 == uVar1) {
      param_4 = param_4 + (uVar1 < param_3);
      bVar3 = uVar2 == param_4;
      if (uVar2 == param_4) {
        bVar3 = uVar1 - param_3 <= param_5;
      }
      if (!bVar3 || uVar2 == param_4 && param_5 == uVar1 - param_3) {
        if (param_5 != 0) {
          uVar1 = (**(code **)(param_1 + 0x48))();
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          if (*(int *)(param_1 + 0x30) != 0) {
            if (uVar1 < *(uint *)(param_1 + 0x20)) {
              return 0;
            }
            return 0xffffff8b;
          }
        }
        return 0;
      }
    }
  }
  return 0xffffffea;
}
