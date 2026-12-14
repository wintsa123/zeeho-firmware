// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f5e090，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f47b28
// 地址：0xf47b28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f47b28(int param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = 0;
  uVar2 = 0;
  uVar3 = 0;
  for (uVar4 = 0; uVar4 != param_2; uVar4 = uVar4 + 1) {
    uVar3 = (byte)(&DAT_00f5e090)[*(byte *)(param_1 + uVar4)] ^ uVar3;
    if (((&DAT_00f5e090)[*(byte *)(param_1 + uVar4)] & 1) != 0) {
      uVar2 = uVar2 ^ uVar4;
      uVar1 = uVar1 ^ ~uVar4;
    }
  }
  *param_3 = (char)(uVar3 >> 2);
  *(uint *)(param_3 + 4) = uVar2;
  *(uint *)(param_3 + 8) = uVar1;
  return;
}
