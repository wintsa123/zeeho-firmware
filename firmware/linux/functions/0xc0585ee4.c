// 功能：类属性的 sysfs show 包装：取 class 对象的 show 回调并以 class 指针调用，缺回调返回 -EIO。
// 名称：class_attr_show
// 地址：0xc0585ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 class_attr_show(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc0585eec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))(*(undefined4 *)(param_1 + 0xac));
  return uVar1;
}
