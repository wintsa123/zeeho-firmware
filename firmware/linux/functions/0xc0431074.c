// 功能：为 exec 准备凭据：调用 prepare_creds 复制当前凭据，补充组信息并替换 thread keyring，失败时用 key_put 释放旧 key。
// 名称：prepare_exec_creds
// 地址：0xc0431074
// 组件：Linux
// 反编译器：Ghidra 12.2

int prepare_exec_creds(void)

{
  int iVar1;

  iVar1 = prepare_creds();
  if (iVar1 != 0) {
    key_put(*(undefined4 *)(iVar1 + 0x5c));
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    key_put(*(undefined4 *)(iVar1 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  return iVar1;
}
