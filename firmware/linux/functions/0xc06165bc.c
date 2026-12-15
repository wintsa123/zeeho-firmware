// 功能：按文件描述符查找 socket：fget 取 file，校验 socket_file_ops 且 private_data 非空，失败时设置错误码并释放文件引用。
// 名称：sockfd_lookup
// 地址：0xc06165bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sockfd_lookup(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = fget();
  if (iVar1 == 0) {
    *param_2 = 0xfffffff7;
    return 0;
  }
  if (*(undefined **)(iVar1 + 0x14) == &DAT_c06f7b80) {
    if (*(int *)(iVar1 + 0x78) != 0) {
      return *(int *)(iVar1 + 0x78);
    }
  }
  else {
    *param_2 = 0xffffffa8;
  }
  fput(iVar1);
  return 0;
}
