// 功能：释放 usb_function 引用：空指针直接返回，否则通过函数结构偏移 0x2c 的释放回调回收。
// 名称：usb_put_function
// 地址：0xc05d0c50
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_function(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05d0c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x2c))();
  return;
}
