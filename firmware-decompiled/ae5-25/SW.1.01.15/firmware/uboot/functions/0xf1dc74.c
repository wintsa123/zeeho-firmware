// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1caac，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1dc74
// 地址：0xf1dc74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1dc74(void)

{
  int iVar1;
  undefined4 uVar2;

  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    return 0x2001000;
  }
  iVar1 = FUN_00f1caac();
  uVar2 = 0x2411000;
  if (iVar1 != 0) {
    uVar2 = 0x2001000;
  }
  return uVar2;
}
