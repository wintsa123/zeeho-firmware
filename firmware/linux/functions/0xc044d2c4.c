// 功能：posix_clock 字符设备的 fasync 入口：获取时钟对象引用，调用驱动的 fasync 回调，随后释放读锁并返回。
// 名称：posix_clock_fasync
// 地址：0xc044d2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_clock_fasync(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_posix_clock(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    uVar2 = 0;
    if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
      uVar2 = (**(code **)(iVar1 + 0x24))(iVar1,param_1,param_2,param_3);
    }
    up_read(iVar1 + 0x80);
  }
  return uVar2;
}
