// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658，根据条件分支处理，返回处理结果。
// 名称：FUN_00f197a8
// 地址：0xf197a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f197a8(void)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = (byte *)FUN_00f19658();
  if (pbVar2 == (byte *)0x0) {
    return 0xffffffff;
  }
  if ((*pbVar2 == 0x31) || (bVar1 = *pbVar2 & 0xdf, bVar1 == 0x59)) {
    return 1;
  }
  return (uint)(bVar1 == 0x54);
}
