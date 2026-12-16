// 功能：调用 strncmp 在给定长度内比较字符串。
// 名称：ovl_is_private_xattr
// 地址：0xc04ea3f0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ovl_is_private_xattr(char *param_1)

{
  int iVar1;

  iVar1 = strncmp(param_1,"trusted.overlay.",0x10);
  return iVar1 == 0;
}
