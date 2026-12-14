// 功能：执行外部初始化，并按事件 6、7、8 注册三种不同的接收处理回调。
// 名称：entry_001079ec
// 地址：0x1079ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void entry_001079ec(void)

{
  func_0x00087638();
  func_0x00082954(6,&LAB_001076d8_1);
  func_0x00082954(7,&LAB_001074ec_1);
  func_0x00082954(8,&LAB_00107998_1);
  return;
}
