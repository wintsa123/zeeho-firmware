// 功能：进程 fsgid 变化时同步密钥权限信息：取 cred 的线程 keyring，在写锁下把其 gid 字段更新为新的 fsgid。
// 名称：key_fsgid_changed
// 地址：0xc0502298
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_fsgid_changed(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x308) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05022c8);
    (*pcVar1)();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x308) + 0x5c);
  if (iVar2 == 0) {
    return;
  }
  down_write(iVar2 + 0x14);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x308) + 0x5c) + 0x34) =
       *(undefined4 *)(*(int *)(param_1 + 0x308) + 0x20);
  up_write(*(int *)(*(int *)(param_1 + 0x308) + 0x5c) + 0x14);
  return;
}
