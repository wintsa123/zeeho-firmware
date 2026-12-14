// 功能：创建 /proc/keys 与 /proc/key-users 文件展示内核密钥和用户密钥配额，创建失败时 panic。
// 名称：key_proc_init
// 地址：0xc07e8e50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 key_proc_init(void)

{
  int iVar1;

  iVar1 = proc_create_data("keys",0,0,&DAT_c06dd504,0);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot create /proc/keys\n");
  }
  iVar1 = proc_create_data("key-users",0,0,&DAT_c06dd57c,0);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Cannot create /proc/key-users\n");
  }
  return 0;
}
