// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e09a7a
// 地址：0x2e09a7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e09a7a(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x130);
  if ((uVar5 == 0) || (param_4 < 0)) {
    return 0xffffffff;
  }
  uVar2 = FUN_ram_02d10d20(param_3 + 45000,param_4 + (uint)(param_3 + 45000 < param_3),90000,0);
  uVar3 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar5,0);
  if (uVar3 < uVar2) {
    return 0xffffffee;
  }
  uVar1 = (ulonglong)uVar2 * (ulonglong)uVar5 & 0xfffffe00000001ff;
  uVar5 = (uint)((ulonglong)uVar2 * (ulonglong)uVar5) >> 9;
  uVar2 = (uint)(uVar1 >> 0x20) | uVar5 << 0x17;
  iVar4 = uVar5 << 9;
  *(int *)(param_1 + 0x154) = (int)uVar1;
  *param_5 = iVar4;
  param_5[1] = uVar2;
  *(int *)(param_1 + 0x160) = iVar4;
  *(uint *)(param_1 + 0x164) = uVar2;
  return 0;
}
