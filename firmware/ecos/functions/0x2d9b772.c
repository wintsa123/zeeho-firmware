// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x18a68、0x18a6c、0x18a7c。
// 名称：FUN_ram_02d9b772
// 地址：0x2d9b772
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b772(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + param_1 * 0x50;
  *(undefined4 *)(iVar1 + 0x18a68) = param_2;
  *(undefined4 *)(iVar1 + 0x18a6c) = param_3;
  *(undefined4 *)(iVar1 + 0x18a7c) = param_7;
  *(undefined4 *)(iVar1 + 0x18a70) = param_4;
  *(undefined4 *)(iVar1 + 0x18a80) = param_8;
  *(undefined4 *)(iVar1 + 0x18a74) = param_5;
  *(undefined4 *)(iVar1 + 0x18a78) = param_6;
  *(undefined4 *)(iVar1 + 0x18a84) = param_9;
  return;
}
