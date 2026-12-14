// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f40ccc、FUN_00f40e40、FUN_00f3ea70，使用字符串 " USBD_BASE: "，根据条件分支处理，返回处理结果。
// 名称：FUN_00f3f6ec
// 地址：0xf3f6ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f3f6ec(void)

{
  _DAT_9c00010c = 0x1010;
  FUN_00f19ce4("\n USBD_BASE:\n");
  FUN_00f19ce4("%x\n",0x9c102800);
  if (_DAT_9e839408 == 0xff) {
    FUN_00f40ccc();
    FUN_00f40e40(0);
  }
  FUN_00f3ea70();
  _DAT_00f9849c = 0xf9806c;
  return 0;
}
