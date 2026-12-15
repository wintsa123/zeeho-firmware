// 功能：释放未注册的输入设备：若由 devm 分配则 devres_destroy，否则 put_device 释放引用，并做参数检查告警。
// 名称：input_free_device
// 地址：0xc05e5334
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_free_device(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x2dc) != '\0') &&
     (iVar1 = devres_destroy(*(undefined4 *)(param_1 + 0x188),0xc05e52d9,0xc05e4c9d,param_1),
     iVar1 != 0)) {
    warn_slowpath_null("drivers/input/input.c",0x76c);
  }
  put_device(param_1 + 0x188);
  return;
}
