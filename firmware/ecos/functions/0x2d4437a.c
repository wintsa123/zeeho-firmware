// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xffff、0x5ee2。
// 名称：FUN_ram_02d4437a
// 地址：0x2d4437a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4437a(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  for (iVar7 = 0; iVar7 < param_5 >> 1; iVar7 = iVar7 + 1) {
    iVar1 = *(short *)(param_1 + iVar7 * 4) * 0x400;
    uVar3 = iVar1 - *param_2;
    iVar4 = uVar3 + ((int)((uVar3 & 0xffff) * -0x5ee2) >> 0x10) + ((int)uVar3 >> 0x10) * -0x5ee2;
    iVar5 = *param_2 + iVar4;
    *param_2 = iVar4 + iVar1;
    iVar6 = *(short *)(param_1 + iVar7 * 4 + 2) * 0x400;
    uVar3 = iVar6 - param_2[1];
    iVar4 = ((int)((uVar3 & 0xffff) * 0x2a24) >> 0x10) + ((int)uVar3 >> 0x10) * 0x2a24;
    iVar1 = param_2[1] + iVar4;
    param_2[1] = iVar4 + iVar6;
    iVar4 = (iVar1 + iVar5 >> 10) + 1 >> 1;
    if (iVar4 < 0x8000) {
      if (iVar4 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar4;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    iVar1 = (iVar1 - iVar5 >> 10) + 1 >> 1;
    *(undefined2 *)(param_3 + iVar7 * 2) = uVar2;
    if (iVar1 < 0x8000) {
      if (iVar1 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar1;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    *(undefined2 *)(param_4 + iVar7 * 2) = uVar2;
  }
  return;
}
