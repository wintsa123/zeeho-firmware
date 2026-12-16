// 功能：posix_clock 字符设备的 mmap 入口：通过 get_posix_clock 取时钟，检查驱动是否实现 mmap 后转发调用并释放读锁。
// 名称：posix_clock_mmap
// 地址：0xc044d2fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
posix_clock_mmap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  code *pcVar3;

  iVar1 = get_posix_clock();
  if (iVar1 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    pcVar3 = *(code **)(iVar1 + 0x2c);
    if (pcVar3 == (code *)0x0) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = (*pcVar3)(iVar1,param_2,extraout_r2,pcVar3,param_4);
    }
    up_read(iVar1 + 0x80);
  }
  return uVar2;
}
