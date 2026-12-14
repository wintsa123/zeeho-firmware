// 功能：按首字节选择停止测试或先提交统计再停止，其他值走诊断回调，最后通过单字节应答报告状态。
// 名称：FUN_00101c88
// 地址：0x101c88
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101c88(char *param_1,undefined4 param_2)

{
  func_0x000841b0(_DAT_00101cc8,*param_1);
  if (*param_1 == '\0') {
    FUN_00100390();
  }
  else if (*param_1 == '\x01') {
    FUN_00101c48();
    FUN_00100390();
  }
  else {
    (**(code **)(_DAT_00101ccc + 0x68))(0,0,0);
  }
  FUN_00101bd8(param_2,0);
  return 0;
}
