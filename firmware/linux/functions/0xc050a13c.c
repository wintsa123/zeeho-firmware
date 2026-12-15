// 功能：导入 MD5 状态：把 0x58 字节的 MD5 状态结构从输入缓冲拷贝到上下文。
// 名称：md5_import
// 地址：0xc050a13c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 md5_import(int param_1,void *param_2)

{
  mmiocpy((void *)(param_1 + 0x40),param_2,0x58);
  return 0;
}
