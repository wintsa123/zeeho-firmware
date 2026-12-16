// 功能：驱动属性的 sysfs show 包装：取驱动对象的 show 回调，空则返回 -EIO，否则以驱动指针和缓冲区调用。
// 名称：drv_attr_show
// 地址：0xc0584678
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drv_attr_show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc0584680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))(*(undefined4 *)(param_1 + 0x48),param_3);
  return uVar1;
}
