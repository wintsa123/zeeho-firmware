// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4b084，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4b318
// 地址：0xf4b318
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4b318(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;

  pbVar1 = (byte *)FUN_00f4b084(param_1,param_2,3,param_4,param_4);
  if (pbVar1 == (byte *)0x0) {
    return;
  }
  *(undefined4 *)(pbVar1 + 0x34) = param_3;
  *(undefined4 *)(pbVar1 + 8) = param_1;
  *pbVar1 = *pbVar1 & 0xca | 8;
  pbVar1[0x28] = 0;
  pbVar1[0x29] = 0;
  pbVar1[0x2a] = 0;
  pbVar1[0x2b] = 0;
  return;
}
