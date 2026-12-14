// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1b208，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f1b224
// 地址：0xf1b224
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b224(int param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  uVar6 = FUN_00f1b208();
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  if ((uint)uVar6 <= uVar4) {
    *param_4 = 0;
    *param_3 = 0;
    return;
  }
  iVar2 = param_1 + 0x40;
  iVar5 = 0;
  uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  iVar1 = param_1 + uVar4 * 4;
  *param_4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
  for (; param_1 != iVar1; param_1 = param_1 + 4) {
    uVar4 = *(uint *)(param_1 + 0x40);
    iVar5 = iVar5 + ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18) + 3 & 0xfffffffc);
  }
  *param_3 = iVar2 + ((uint)uVar6 + 1) * 4 + iVar5;
  return;
}
