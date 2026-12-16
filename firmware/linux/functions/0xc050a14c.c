// 功能：导出 MD5 状态：把 0x58 字节的 MD5 状态从上下文拷贝到输出缓冲。
// 名称：md5_export
// 地址：0xc050a14c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 md5_export(int param_1,void *param_2)

{
  mmiocpy(param_2,(void *)(param_1 + 0x40),0x58);
  return 0;
}
