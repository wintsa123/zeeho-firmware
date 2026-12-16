// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dbfe32，根据条件分支处理，读写参数对象字段，使用常量 0x48c、0x4cb0、0x4ca8。
// 名称：FUN_ram_02dbfe20
// 地址：0x2dbfe20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfe20(int param_1,uint param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x48c);
  *(undefined4 *)(iVar2 + 0x4cb0) = 0;
  if (param_2 == 0) {
LAB_ram_02dbfe32:
    uVar1 = 0;
  }
  else {
    if (param_4 == 0) {
      uVar3 = (uint)*(byte *)(*(int *)(iVar2 + 0x4ca8) + 0x10);
      param_2 = param_2 - uVar3;
      if ((param_2 <= uVar3) || (*(byte *)(*(int *)(iVar2 + 0x4ca8) + 0x12) < param_2))
      goto LAB_ram_02dbfe32;
    }
    *(uint *)(iVar2 + 0x4cb0) = param_2;
    uVar1 = 1;
  }
  *param_3 = uVar1;
  return 0;
}
