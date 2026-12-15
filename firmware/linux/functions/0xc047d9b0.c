// 功能：系统调用 390，按范围和标志锁定内存，处理按缺页锁定的选项。
// 名称：sys_mlock2
// 地址：0xc047d9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_mlock2(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  if ((param_3 & 0xfffffffe) != 0) {
    return 0xffffffea;
  }
  if (param_3 == 0) {
    uVar1 = 0x2000;
  }
  else {
    uVar1 = 0x82000;
  }
  uVar1 = do_mlock(param_1,param_2,uVar1);
  return uVar1;
}
